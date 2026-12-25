# Lake

Lake (Lean Make) is the new build system and package manager for Lean 4.
Lake configurations can be written in Lean or TOML and are conventionally stored in a `lakefile` in the root directory of package.

A Lake configuration file defines the package's basic configuration. It also typically includes build configurations for different targets (e.g., Lean libraries and binary executables) and Lean scripts to run on the command line (via `lake script run`).

***This README provides information about Lake relative to the current commit. If you are looking for documentation for the Lake version shipped with a given Lean release, you should look at the README of that version.***

## Table of Contents

* [Getting Lake](#getting-lake)
* [Creating and Building a Package](#creating-and-building-a-package)
* [Glossary of Terms](#glossary-of-terms)
* [Package Configuration Options](#package-configuration-options)
  + [Metadata](#metadata)
  + [Layout](#layout)
  + [Build & Run](#build--run)
  + [Test & Lint](#test--lint)
  + [Cloud Releases](#cloud-releases)
* [Specifying Targets](#specifying-targets)
* [Defining Targets](#defining-targets)
  + [Lean Libraries](#lean-libraries)
  + [Binary Executables](#binary-executables)
  + [External Libraries](#external-libraries)
  + [Custom Targets](#custom-targets)
* [Defining New Facets](#defining-new-facets)
* [Adding Dependencies](#adding-dependencies)
  + [Lean `require`](#lean-require)
  + [Supported Sources](#supported-sources)
  + [TOML `require`](#toml-require)
* [GitHub Release Builds](#github-release-builds)
* [Artifact Cache: One Build per Input](#artifact-cache-one-build-per-input)
* [Writing and Running Scripts](#writing-and-running-scripts)
* [Build-Service Mode](#build-service-mode)
  + [Outputs the Service Holds](#outputs-the-service-holds)
  + [Native Code on the Service](#native-code-on-the-service)
  + [Inputs of Service Actions](#inputs-of-service-actions)
  + [The Timeout](#the-timeout)
  + [When the Service Does Not Answer](#when-the-service-does-not-answer)
  + [Another Lean on the Service](#another-lean-on-the-service)
  + [The Log](#the-log)
  + [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)
  + [The Archive Mark](#the-archive-mark)
* [Building and Running Lake from the Source](#building-and-running-lake-from-the-source)
  + [Building with Nix Flakes](#building-with-nix-flakes)
  + [Augmenting Lake's Search Path](#augmenting-lakes-search-path)

## Getting Lake

Lake is part of the [lean4](https://github.com/leanprover/lean4) repository and is distributed along with its official releases (e.g., as part of the [elan](https://github.com/leanprover/elan) toolchain). So if you have installed a semi-recent Lean 4 nightly, you should already have it! If you want to build the latest version from the source yourself, check out the [build instructions](#building-and-running-lake-from-the-source) at the bottom of this README.

## Creating and Building a Package

To create a new package, either run `lake init` to setup the package in the current directory or `lake new` to create it in a new directory. For example, we could create the package `hello` like so:

```
$ mkdir hello
$ cd hello
$ lake init hello
```

or like so:

```
$ lake new hello
$ cd hello
```

Either way, Lake will create the following template directory structure and initialize a Git repository for the package.

```
.lake/         # Lake output directory
Hello/         # library source files; accessible via `import Hello.*`
  Basic.lean   # an example library module file
  ...          # additional files should be added here
Hello.lean     # library root; imports standard modules from Hello
Main.lean      # main file of the executable (contains `def main`)
lakefile.toml  # Lake package configuration
lean-toolchain # the Lean version used by the package
.gitignore     # excludes system-specific files (e.g. `build`) from Git
```

The example modules files contain the following dummy "Hello World" program.

**Hello/Basic.lean**
```lean
def hello := "world"
```

**Hello.lean**
```lean
-- This module serves as the root of the `Hello` library.
-- Import modules here that should be built as part of the library.
import «Hello».Basic
```

**Main.lean**
```lean
import «Hello»

def main : IO Unit :=
  IO.println s!"Hello, {hello}!"
```

Lake also creates a basic `lakefile.toml` for the package along with a `lean-toolchain` file that contains the name of the Lean toolchain Lake belongs to, which tells [`elan`](https://github.com/leanprover/elan) to use that Lean toolchain for the package.


**lakefile.toml**
```toml
name = "hello"
version = "0.1.0"
defaultTargets = ["hello"]

[[lean_lib]]
name = "Hello"

[[lean_exe]]
name = "hello"
root = "Main"
```

The command `lake build` is used to build the package (and its [dependencies](#adding-dependencies), if it has them) into a native executable. The result will be placed in `.lake/build/bin`. The command `lake clean` deletes `build`.

```
$ lake build
...
$ ./.lake/build/bin/hello
Hello, world!
```

Examples of different package configurations can be found in the [`examples`](examples) folder of this repository. You can also pass a package template tp `lake init` or `lake new` to control what files Lake creates. For example, instead of using a Lean configuration file for this package, one could produce a TOML version via `lake new hello .toml`.

**lakefile.toml**
```toml
name = "hello"
defaultTargets = ["hello"]

[[lean_lib]]
name = "Hello"

[[lean_exe]]
name = "hello"
root = "Main"
```

See `lake help init` or `lake help new` for more details on other template options.

## Glossary of Terms

Lake uses a lot of terms common in software development -- like workspace, package, library, executable, target, etc. -- and some more esoteric ones -- like facet. However, whether common or not, these terms mean different things to different people, so it is important to elucidate how Lake defines these terms:

* A **package** is the **fundamental unit of code distribution in Lake**.  Packages can be sourced from the local file system or downloaded from the web (e.g., via Git). The `package` declaration in package's lakefile names it and [defines its basic properties](#package-configuration-options).

* A **lakefile** is the Lean file that configures a package. It defines how to view, edit, build, and run the code within it, and it specifies what other packages it may require in order to do so.

* If package `B` requires package `A`, then package `A` is a **dependency** of package B and package `B` is its **dependent**. Package `A` is **upstream** of package `B` and package `B` is reversely **downstream** of package `A`. See the [Adding Dependencies section](#adding-dependencies) for details on how to specify dependencies.

* A **workspace** is the **broadest organizational unit in Lake**. It bundles together a package (termed the **root**), its transitive dependencies, and Lake's environment. Every package can operate as the root of a workspace and the workspace will derive its configuration from this root.

* A **module** is the **smallest unit of code visible to Lake's build system**. It is generally represented by a Lean source file and a set of binary libraries (i.e., a Lean `olean` and `ilean` plus a system shared library if `precompileModules` is turned on). Modules can import one another in order to use each other's code and Lake exists primarily to facilitate this process.

* A **Lean library** is a collection of modules that share a single configuration. Its configuration defines a set of **module roots** that determines which modules are part of the library, and a set of **module globs** that selects which modules to build on a `lake build` of the library.  See the [Lean Libraries section](#lean-libraries) for more details.

* A **Lean binary executable** is a binary executable (i.e., a program a user can run on their computer without Lean installed) built from a Lean module termed its **root** (which should have a `main` definition). See the [Binary Executables section](#binary-executables) for more details.

* An **external library** is a native (static) library built from foreign code (e.g., C) that is required by a package's Lean code in order to function (e.g., because it uses `@[extern]` to invoke code written in a foreign language). An `extern_lib` target is used to inform Lake of such a requirement and instruct Lake on how to build requisite library. Lake then automatically links the external library when appropriate to give the Lean code access to the foreign functions (or, more technically, the foreign symbols) it needs. See the [External Libraries section](#external-libraries) for more details.

* A **target** is the **fundamental build unit of Lake**. A package can defining any number of targets. Each target has a name, which is used to instruct Lake to build the target (e.g., through `lake build <target>`) and to keep track internally of a target's build status.  Lake defines a set of builtin target types -- [Lean libraries](#lean-libraries), [binary executables](#binary-executables), and [external libraries](#external-libraries) -- but a user can [define their own custom targets as well](#custom-targets). Complex types (e.g., packages, libraries, modules) have multiple facets, each of which count as separate buildable targets. See the [Defining Build Targets section](#defining-build-targets) for more details.

* A **facet** is an element built from another organizational unit (e.g., a package, module, library, etc.). For instance, Lake produces `olean`, `ilean`, `c`, and `o` files all from a single module. Each of these components are thus termed a *facet* of the module. Similarly, Lake can build both static and shared binaries from a library. Thus, libraries have both `static` and `shared` facets. Lake also allows users to define their own custom facets to build from modules and packages, but this feature is currently experimental and not yet documented.

* A **trace** is a piece of data (generally a hash) which is used to verify whether a given target is up-to-date (i.e., does not need to be rebuilt). If the trace stored with a built target matches the trace computed during build, then a target is considered up-to-date. A target's trace is derived from its various **inputs** (e.g., source file, Lean toolchain, imports, etc.).

## Package Configuration Options

Lake provides a large assortment of configuration options for packages.

### Metadata

These options describe the package. They are used by Lake's package registry, [Reservoir](https://reservoir.lean-lang.org/), to index and display packages. If a field is left out, Reservoir may use information from the package's GitHub repository to fill in details.

* `name`: The name of the package. Set by `package <name>` in Lean configuration files.
* `version`: The version of the package. A 3-point version identifier with an optional `-` suffix.
* `versionTags`: Git tags of this package's repository that should be treated as versions.  Reservoir makes use of this information to determine the Git revisions corresponding to released versions. Defaults to tags that are "version-like". That is, start with a `v` followed by a digit.
* `description`: A short description for the package.
* `keywords`: An `Array` of custom keywords that identify key aspects of the package. Reservoir can make use of these to group packages and make it easier for potential users to discover them.  For example, Lake's keywords could be `devtool`, `cli`, `dsl`,  `package-manager`, and `build-system`.
* `homepage`: A URL to information about the package. Reservoir will already include a link to the package's GitHub repository. Thus, users are advised to specify something else for this.
* `license`: An [SPFX license identifier](https://spdx.org/licenses/) for the package's license. For example, `Apache-2.0` or `MIT`.
* `licenseFiles`: An `Array` of  files that contain license information. For example, `#["LICENSE", "NOTICE"]` for Apache 2.0. Defaults to `#["LICENSE"]`,
* `readmeFile`: The relative path to the package's README. It should be a Markdown file containing an overview of the package. A nonstandard location can be used to provide a different README for Reservoir and GitHub. Defaults to `README.md`.
* `reservoir`:  Whether Reservoir should index the package. Defaults to `true`. Set this to `false` to have Reservoir exclude the package from its index.


### Layout

These options control the top-level directory layout of the package and its build directory. Further paths specified by libraries, executables, and targets within the package are relative to these directories.

* `packagesDir`: The directory to which Lake should download remote dependencies. Defaults to `.lake/packages`.
* `srcDir`: The directory containing the package's Lean source files. Defaults to the package's directory.
* `buildDir`: The directory to which Lake should output the package's build results. Defaults to `build`.
* `leanLibDir`: The build subdirectory to which Lake should output the package's binary Lean libraries (e.g., `.olean`, `.ilean` files). Defaults to `lib`.
* `nativeLibDir`: The build subdirectory to which Lake should output the package's native libraries (e.g., `.a`, `.so`, `.dll` files). Defaults to `lib`.
* `binDir`: The build subdirectory to which Lake should output the package's binary executables. Defaults to `bin`.
* `irDir`: The build subdirectory to which Lake should output the package's intermediary results (e.g., `.c`, `.o` files). Defaults to `ir`.

### Build & Run

These options configure how code is built and run in the package. Libraries, executables, and other targets within a package can further add to parts of this configuration.

* `platformIndependent`: Asserts whether Lake should assume Lean modules are platform-independent. That is, whether lake should include the platform and platform-dependent elements in a module's trace. See the docstring of `Lake.LeanConfig.platformIndependent` for more details. Defaults to `none`.
* `precompileModules`:  Whether to compile each module into a native shared library that is loaded whenever the module is imported. This speeds up the evaluation of metaprograms and enables the interpreter to run functions marked `@[extern]`. Defaults to `false`.
* `moreServerOptions`: An `Array` of additional options to pass to the Lean language server (i.e., `lean --server`) launched by `lake serve`.
* `moreGlobalServerArgs`: An `Array` of additional arguments to pass to `lean --server` which apply both to this package and anything else in the same server session (e.g. when browsing other packages from the same session via go-to-definition)
* `buildType`: The `BuildType` of targets in the package (see [`CMAKE_BUILD_TYPE`](https://stackoverflow.com/a/59314670)). One of `debug`, `relWithDebInfo`, `minSizeRel`, or `release`. Defaults to `release`.
* `leanOptions`: Additional options to pass to both the Lean language server (i.e., `lean --server`) launched by `lake serve` and to `lean` while compiling Lean source files.
* `dynlibs`: An `Array` of `Dynlib` shared library [targets](#specifying-targets) to load during elaboration (e.g., via `lean --load-dynlib`).
* `plugins`: An `Array` of `Dynlib` shared library [targets](#specifying-targets) to load as plugins during elaboration (e.g., via `lean --plugin`). Plugins, unlike `dynlibs`, have an initializer which is executed upon loading the shared library. The initialization function follows the naming convention of a Lean module initializaiter.
* `moreLeanArgs`: An `Array` of additional arguments to pass to `lean` while compiling Lean source files.
* `weakLeanArgs`: An `Array` of additional arguments to pass to `lean` while compiling Lean source files. Unlike `moreLeanArgs`, these arguments do not affect the trace of the build result, so they can be changed without triggering a rebuild. They come *before* `moreLeanArgs`.
* `moreLeancArgs`: An `Array` of additional arguments to pass to `leanc` while compiling the C source files generated by `lean`. Lake already passes some flags based on the `buildType`, but you can change this by, for example, adding `-O0` and `-UNDEBUG`. The trace of the compiled object includes these arguments and the identity of the C compiler (its executables, its `--version` output, and the macros it predefines for the arguments of the compile), so a different compiler, or one with a different default target, triggers a rebuild.
* `weakLeancArgs`: An `Array` of additional arguments to pass to `leanc` while compiling the C source files generated by `lean`. Unlike `moreLeancArgs`, the text of these arguments is not part of the trace of the build result, so they can be changed without triggering a rebuild, unless the change alters the macros the C compiler predefines (e.g., `-march` or `-O0`). They come *before* `moreLeancArgs`.
* `moreLinkArgs`: An `Array` of additional arguments to pass to `leanc` when linking (e.g., binary executables or shared libraries). These will come *after* the paths of `extern_lib` targets.
* `weakLinkArgs`: An `Array` of additional arguments to pass to `leanc` when linking (e.g., binary executables or shared libraries) Unlike `moreLinkArgs`, these arguments do not affect the trace of the build result, so they can be changed without triggering a rebuild. They come *before* `moreLinkArgs`.
* `moreLinkObjs`: An `Array` of `FilePath` [targets](#specifying-targets) producing additional native objects (e.g., static libraries or `.o` object files) to statically link to the library.
* `moreLinkLibs`: An `Array` of `Dynlib` [targets](#specifying-targets) to dynamically link to the library.

### Test & Lint

The CLI commands `lake test` and `lake lint` use definitions configured by the workspace's root package to perform testing and linting (this referred to as the test or lint *driver*). In Lean configuration files, these can be specified by applying the `@[test_driver]` or `@[lint_driver]` to a `script`, `lean_exe`, or `lean_lb`. They can also be configured (in Lean or TOML format) via the following options on the package.

* `testDriver`: The name of the script, executable, or library to drive `lake test`.
* `testDriverArgs`: An `Array` of arguments to pass to the package's test driver.
* `lintDriver`: The name of the script or executable used by `lake lint`. Libraries cannot be lint drivers.
* `lintDriverArgs`: An `Array` of arguments to pass to the package's lint driver.

You can specify definition from a dependency as a package's test or lint driver by using the syntax `<pkg>/<name>`. An executable driver will be built and then run, a script driver will just be run, and a library driver will just be built. A script or executable driver is run with any arguments configured by package (e.g., via `testDriverArgs`) followed by any specified on the CLI (e.g., via `lake lint -- <args>...`).

### Cloud Releases

These options define a cloud release for the package. See the section on [GitHub Release Builds](#github-release-builds) for more information.

* `releaseRepo`: The URL of the GitHub repository to upload and download releases of this package.  If `none` (the default), for downloads, Lake uses the URL the package was download from (if it is a dependency) and for uploads, uses `gh`'s default.
* `buildArchive`: The name of the build archive for the GitHub cloud release.
Defaults to `{(pkg-)name}-{System.Platform.target}.tar.gz`.
* `preferReleaseBuild`: Whether to prefer downloading a prebuilt release (from GitHub) rather than building this package from the source when this package is used as a dependency.

## Specifying Targets

Some Lake CLI commands take targets (e.g., `lake build`, `lake query`) and certain Lake configuration options (e.g., `needs`, `plugins`, `moreLinkObjs`) accept targets. In general, targets can be specified with the following syntax.

```
[@[<package>]/][<target>|[+]<module>][:<facet>]
```

| Example     | What It Specifies                                             |
| ------------| --------------------------------------------------------------|
| `a`         | The default facet(s) of target `a`                            |
| `@a`        | the default target(s) of package `a`                          |
| `+A`        | The default facets(s) of module `A`                           |
| `:foo`      | The facet `foo` of the root package                           |
| `@/a`       | The default facet(s) of target `a` of the root package        |
| `@a/b`      | The default facet(s) of target `b` of package `a`             |
| `@a/+A`     | The default facet(s) of module `A` of package `a`             |
| `@a/+A:c`   | The facet `c` of module `A` of package `a` (e.g., its C file) |

On the command line or in a TOML configuration file, targets are specified as strings.

**lakefile.toml**
```toml
name = "example"

[[lean_lib]]
name = "Plugin"

[[lean_exe]]
name = "exe"
plugins = ["Plugin:shared"] # i.e., @example/Plugin:shared
```

```
$ lake build @example/exe
```

In a Lean configuration file, target specifiers are literals that start with
either `` `@ `` or `` `+ ``.

**lakefile.lean**
```lean
package "example"

input_file foo where
  path := "inputs/foo.txt"
  text := true

@[default_target]
lean_exe exe where
  needs := #[`@/foo] -- i.e., `@examole/foo
```

The full literal syntax is:

```
`@[<package>]/[<target>|[+]<module>][:<facet>]
`+<module>[:<facet>]
```

In Lean, targets defined in the same configuration can also be specified by their identifier.

**lakefile.lean**
```lean
input_file foo where
  path := "inputs/foo.txt"
  text := true

lean_exe exe where
  needs := #[foo]
```

## Defining Targets

A Lake package can have many targets, such as different Lean libraries and multiple binary executables. Any number of these declarations can be marked with the `@[default_target]` attribute to tell Lake to build them on a bare `lake build` of the package.

### Lean Libraries

A Lean library target defines a set of Lean modules available to `import` and how to build them.

**Syntax**

```lean
lean_lib «target-name» where
  -- configuration options go here
```

```toml
[[lean_lib]]
name = "«target-name»"
# more configuration options go here
```

**Configuration Options**

* `needs`: An `Array` of [targets](#specifying-targets) to build before the library's modules.
* `srcDir`: The subdirectory of the package's source directory containing the library's source files. Defaults to the package's `srcDir`. (This will be passed to `lean` as the `-R` option.)
* `roots`: An `Array` of root module `Name`(s) of the library. Submodules of these roots (e.g., `Lib.Foo` of `Lib`) are considered part of the library. Defaults to a single root of the target's name.
* `globs`: An `Array` of module `Glob`(s) to build for the library. The term `glob` comes from [file globs](https://en.wikipedia.org/wiki/Glob_(programming)) (e.g., `foo/*`) on Unix. A submodule glob builds every Lean source file within the module's directory (i.e., ``Glob.submodules `Foo`` is essentially equivalent to a theoretical `import Foo.*`). Local imports of glob'ed files (i.e., fellow modules of the workspace) are also recursively built. Defaults to a `Glob.one` of each of the library's  `roots`.
* `libName`: The `String` name of the library. Used as a base for the file names of its static and dynamic binaries. Defaults to the name of the target.
* `defaultFacets`: An `Array` of library facets to build on a bare `lake build` of the library. For example, setting this to `#[LeanLib.sharedFacet]` will build the shared library facet.
* `nativeFacets`: A function `(shouldExport : Bool) → Array` determining the [module facets](#defining-new-facets) to build and combine into the library's static and shared libraries. If `shouldExport` is true, the module facets should export any symbols a user may expect to lookup in the library. For example, the Lean interpreter will use exported symbols in linked libraries. Defaults to a singleton of `Module.oExportFacet` (if `shouldExport`) or `Module.oFacet`. That is, the object files compiled from the Lean sources, potentially with exported Lean symbols.

The following options augment the package's corresponding configuration option.

* `buildType`: Minimum of the two settings — lowest is `debug`, highest is `release`.
* `precompileModules`: `true` if either are `true`.
* `platformIndependent`: Falls back to the package's setting on `none`.
* `leanOptions`, `moreServerOptions`: Merges them and the library's takes precedence.
* `<more|weak><Lean|Leanc|Link><Args|Objs|Libs>`: Appends them after the package's.

### Binary Executables

A Lean executable target builds a binary executable from a Lean module with a `main` function.

**Syntax**

```lean
lean_exe «target-name» where
  -- configuration options go here
```

```toml
[[lean_exe]]
name = "«target-name»"
# more configuration options go here
```

**Configuration Options**

* `needs`: An `Array` of [targets](#specifying-targets) to build before the executable's module.
* `srcDir`: The subdirectory of the package's source directory containing the executable's source file. Defaults to the package's `srcDir`. (This will be passed to `lean` as the `-R` option.)
* `root`: The root module `Name` of the binary executable. Should include a `main` definition that will serve as the entry point of the program. The root is built by recursively building its local imports (i.e., fellow modules of the workspace). Defaults to the name of the target.
* `exeName`: The `String` name of the binary executable. Defaults to the target name with any `.` replaced with a `-`.
* `nativeFacets`: A function `(shouldExport : Bool) → Array` determining the [module facets](#defining-new-facets) to build and link into the executable. If `shouldExport` is true, the module facets should export any symbols a user may expect to lookup in the library. For example, the Lean interpreter will use exported symbols in linked libraries. Defaults to a singleton of `Module.oExportFacet` (if `shouldExport`) or `Module.oFacet`. That is, the object file compiled from the Lean source, potentially with exported Lean symbols.
* `supportInterpreter`: Whether to expose symbols within the executable to the Lean interpreter. This allows the executable to interpret Lean files (e.g., via `Lean.Elab.runFrontend`). Implementation-wise, on Windows, the Lean shared libraries are linked to the executable and, on other systems, the executable is linked with `-rdynamic`. This increases the size of the binary on Linux and, on Windows, requires `libInit_shared.dll` and `libleanshared.dll` to be co-located with the executable or part of `PATH` (e.g., via `lake exe`). Thus, this feature should only be enabled when necessary. Defaults to `false`.

The following options augment the package's corresponding configuration option.

* `buildType`: Minimum of the two settings — lowest is `debug`, highest is `release`.
* `precompileModules`: `true` if either are `true`.
* `platformIndependent`: Falls back to the package's setting on `none`.
* `leanOptions`, `moreServerOptions`: Merges them and the executable's takes precedence.
* `<more|weak><Lean|Leanc|Link><Args|Objs|Libs>`: Appends them after the package's.

### External Libraries

**NOTE: `extern_lib` targets are deprecated. Use a [custom `target`](#custom-targets) in conjunction with `moreLinkObjs` / `moreLinkLibs` instead.**

A external library target is a non-Lean **static** library that will be linked to the binaries of the package and its dependents (e.g., their shared libraries and executables).

**Important:** For the external library to link properly when `precompileModules` is on, the static library produced by an `extern_lib` target must following the platform's naming conventions for libraries (i.e., be named `foo.a` on Windows and `libfoo.a` on Unix). To make this easy, there is the `Lake.nameToStaticLib` utility function to convert a library name into its proper file name for the platform.

**Syntax**

```lean
extern_lib «target-name» (pkg : NPackage _package.name) :=
  -- a build function that produces its static library
```

The declaration is essentially a wrapper around a `System.FilePath` [target](#custom-targets). Like such a target, the `pkg` parameter and its type specifier are optional and body should be a term of type `FetchM (Job System.FilePath)` function that builds the static library. The `pkg` parameter is of type `NPackage _package.name` to provably demonstrate that it is the package in which the external library is defined.

### Custom Targets

A arbitrary target that can be built via `lake build <target-name>`.

**Syntax**

```lean
target «target-name» (pkg : NPackage _package.name) : α :=
  -- a build function that produces a `Job α`
```

The `pkg` parameter and its type specifier are optional and the body should be a term of type `FetchM (Job α)`. The `pkg` parameter is of type `NPackage _package.name` to provably demonstrate that it is the package in which the target is defined.

## Defining New Facets

A Lake package can also define new *facets* for packages, modules, and libraries. Once defined, the new facet (e.g., `facet`) can be built on any current or future object of its type (e.g., through `lake build pkg:facet` for a package facet). Module facets can also be provided to [`LeanLib.nativeFacets`](#lean-libraries) to have Lake build and use them automatically when producing shared libraries.

**Syntax**

```lean
package_facet «facet-name» (pkg : Package) : α :=
  -- a build function that produces a `Job α`

module_facet «facet-name» (mod : Module) : α :=
  -- a build function that produces a `Job α`

library_facet «facet-name» (lib : LeanLib) : α :=
  -- a build function that produces a `Job α`
```

In all of these, the object parameter and its type specifier are optional and the body should be a term of type `FetchM (Job α)`.

## Adding Dependencies

Lake packages can have dependencies. Dependencies are other Lake packages the current package needs in order to function. They can be sourced directly from a local folder (e.g., a subdirectory of the package) or come from remote Git repositories. For example, one can depend on [mathlib](https://reservoir.lean-lang.org/@leanprover-community/mathlib) like so:

```lean
package hello

require "leanprover-community" / "mathlib"
```

The next run of `lake build` (or refreshing dependencies in an editor like VSCode) will clone the mathlib repository and build it. Information on the specific revision cloned will then be saved to `lake-manifest.json` to enable reproducibility (i.e., ensure the same version of mathlib is used by future builds). To update `mathlib` after this, you will need to run `lake update` -- other commands do not update resolved dependencies.

For theorem proving packages which depend on `mathlib`, you can also run `lake new <package-name> math` to generate a package configuration file that already has the `mathlib` dependency (and no binary executable target).

**NOTE:** For mathlib in particular, you should run `lake exe cache get` prior to a `lake build` after adding or updating a mathlib dependency. Otherwise, it will be rebuilt from scratch (which can take hours). For more information, see mathlib's [wiki page](https://github.com/leanprover-community/mathlib4/wiki/Using-mathlib4-as-a-dependency) on using it as a dependency.

### Lean `require`

The `require` command in Lean Lake configuration follows the general syntax:

```lean
require ["<scope>" /] <pkg-name> [@ <version>]
  [from <source>] [with <options>]
```

The `from` clause tells Lake where to locate the dependency.
Without a `from` clause, Lake will lookup the package in the default registry (i.e., [Reservoir](https://reservoir.lean-lang.org)) and use the information there to download the package at the requested `version`. To specify a Git revision, use the syntax `@ git <rev>`.

The `scope` is used to disambiguate between packages in the registry with the same `pkg-name`. In Reservoir, this scope is the package owner (e.g., `leanprover` of [@leanprover/doc-gen4](https://reservoir.lean-lang.org/@leanprover/doc-gen4)).


The `with` clause specifies a `NameMap String` of Lake options used to configure the dependency. This is equivalent to passing `-K` options to the dependency on the command line.

### Supported Sources

Lake supports the following types of dependencies as sources in a `from` clause.

#### Path Dependencies

```
from <path>
```

Lake loads the package located a fixed `path` relative to the requiring package's directory.

#### Git Dependencies

```
from git <url> [@ <rev>] [/ <subDir>]
```

Lake clones the Git repository available at the specified fixed Git `url`, and checks out the specified revision `rev`. The revision can be a commit hash, branch, or tag. If none is provided, Lake defaults to `master`. After checkout, Lake loads the package located in `subDir` (or the repository root if no subdirectory is specified).

### TOML `require`

To `require` a package in a TOML configuration, the parallel syntax for the above examples is:

```toml
# A Reservoir dependency
[[require]]
name = "<pkg-name>"
scope = "<scope>"
version = "<version>"
options = {<options>}

# A Reservoir Git dependency
[[require]]
name = "<pkg-name>"
scope = "<scope>"
rev = "<rev>"

# A path dependency
[[require]]
name = "<pkg-name>"
path = "<path>"

# A Git dependency
[[require]]
name = "<pkg-name>"
git = "<url>"
rev = "<rev>"
subDir = "<subDir>"
```

## GitHub Release Builds

Lake supports uploading and downloading build artifacts (i.e., the archived build directory) to/from the GitHub releases of packages. This enables end users to fetch pre-built artifacts from the cloud without needed to rebuild the package from the source themselves.

### Downloading

To download artifacts, one should configure the package [options](#cloud-releases) `releaseRepo?` and `buildArchive?` as necessary to point to the GitHub repository hosting the release and the correct artifact name within it (if the defaults are not sufficient). Then, set `preferReleaseBuild := true` to tell Lake to fetch and unpack it as an extra package dependency.

Lake will only fetch release builds as part of its standard build process if the package wanting it is a dependency (as the root package is expected to modified and thus not often compatible with this scheme). However, should one wish to fetch a release for a root package (e.g., after cloning the release's source but before editing), one can manually do so via `lake build :release`.

Lake internally uses `curl` to download the release and `tar` to unpack it, so the end user must have both tools installed to use this feature. If Lake fails to fetch a release for any reason, it will move on to building from the source. Also note that this mechanism is not technically limited to GitHub, any Git host that uses the same URL scheme works as well.

### Uploading

To upload a built package as an artifact to a GitHub release, Lake provides the `lake upload <tag>` command as a convenient shorthand. This command uses `tar` to pack the package's build directory into an archive and uses `gh release upload` to attach it to a pre-existing GitHub release for `tag`. Thus, in order to use it, the package uploader (but not the downloader) needs to have `gh`, the [GitHub CLI](https://cli.github.com/), installed and in `PATH`.

## Artifact Cache: One Build per Input

When the artifact cache is writable for a package, Lake processes on one machine that share a cache directory (`LAKE_CACHE_DIR`) build each of its module inputs once, except while the kept-module checker checks a module or a build waits for another build's claim of the input in the remote cache (see below). The cache is writable for a package that sets `enableArtifactCache = true`, or that leaves `enableArtifactCache` unset in a workspace that enables the cache (e.g., with `LAKE_ARTIFACT_CACHE=true`, or with `enableArtifactCache = true` in the root package when the package is a dependency). Before Lake builds a module whose outputs are not in the cache, it takes an exclusive lock on the file `locks/<scope>/<input hash>` in the cache directory, where the input hash is the one that names the module's outputs in the cache. If another Lake process holds that lock, this one waits for it to finish, and then restores that process's outputs from the cache instead of building the module again. While the kept-module checker checks a module, Lake releases the lock, so another process may compile that module during the check. Lake also releases it while it waits for another build's claim of the input in the remote cache (`LAKE_CLAIM_SLOTS`), and takes it again after the wait. Otherwise the lock is held until the outputs are in the cache, or until the build of the module fails. The operating system releases the lock if the process dies.

[Build-service mode](#build-service-mode) takes the same lock when it promotes a module, C object or shared library of such a package (see [Inputs of Service Actions](#inputs-of-service-actions)): the lock of the input whose cache entry the promotion writes. Lake takes it only after it has promoted the inputs of that output, and then looks in the cache again: if another Lake process promoted the output meanwhile, Lake restores that promotion from the cache and sends no request. Lake releases the lock while it builds again an input that the service lost, and takes it again after. So Lake never waits for one lock while it holds another. The job that builds a C object or shared library takes no lock.

A package with `enableArtifactCache = false` takes no lock, nor does one whose cache is only read (the default, when neither the package nor the workspace enables the cache). The lock is also off when `LAKE_NO_BUILD_LOCK` is true (e.g., `LAKE_NO_BUILD_LOCK=1`), and under `lake build --no-build`. If Lake cannot open or lock the file (e.g., the directory is not writable), it builds or promotes without the lock and prints one warning for the process to standard error.

A build never deletes a lock file. Lock files are deleted only together with the whole cache, by `lake cache clean`.

Restores share remote transfers without waiting for the whole import closure. Remote reads of one kind that arrive within 50 ms share a `curl` run: mapping reads share runs with mapping reads, and artifact reads with artifact reads, but a mapping read and an artifact read never share one, because their size limits differ. Each transfer completes independently, and each artifact's SHA-256 and content hash are checked before it is published in the local cache. Each module archive is then unpacked by its own `leantar` process, with that module's destinations and input hash.

## Writing and Running Scripts

A configuration file can also contain a number of `scripts` declaration. A script is an arbitrary `(args : List String) → ScriptM UInt32` definition that can be run by `lake script run`. For example, given the following `lakefile.lean`:

```lean
import Lake
open Lake DSL

package scripts

/--
Display a greeting

USAGE:
  lake run greet [name]

Greet the entity with the given name. Otherwise, greet the whole world.
-/
script greet (args) do
  if h : 0 < args.length then
    IO.println s!"Hello, {args[0]'h}!"
  else
    IO.println "Hello, world!"
  return 0
```

The script `greet` can be run like so:

```
$ lake script run greet
Hello, world!
$ lake script run greet me
Hello, me!
```

You can print the docstring of a script with `lake script doc`:

```
$ lake script doc greet
Display a greeting

USAGE:
  lake run greet [name]

Greet the entity with the given name. Otherwise, greet the whole world.
```

## Build-Service Mode

Set `LAKE_REMOTE_EXEC` to send Lean module compiles to a Remote Execution API service. Lake uses
`bootstrap` to start one `reproxy` for the build, sends each module compile through `rewrapper`
with no local fallback, and stops the proxy when the command ends. It verifies the worker's Lean
revision before accepting its outputs.

The dependency scanner uses the proxy's private temporary directory, even if the calling shell
sets `GOMA_TMP_DIR`. The directory is local to the client and does not affect the action key.
The reclient subprocesses do not hold the workspace build lock: only Lake publishes the outputs
they return, so an interrupted command does not leave its checkout locked by a service subprocess.

Lake selects the worker pool before the compile, using the project's list of large-memory modules
if configured.

| Variable | Value |
| --- | --- |
| `LAKE_REMOTE_EXEC` | The service endpoint, `grpc://host:port` or `grpcs://host:port`. It turns service mode on. |
| `LAKE_REMOTE_EXEC_TOOLCHAIN` | `sha256:<hex>` of the toolchain image. Service mode requires it. |
| `LAKE_REMOTE_EXEC_SYSROOT` | The Lean sysroot inside the image. The default is the real path of the local Lean's sysroot. |
| `LAKE_REMOTE_EXEC_CC` | The C compiler and linker of the native actions on the service. The default is `/usr/bin/cc`. |
| `LAKE_REMOTE_EXEC_PATH` | The `PATH` of the native actions. The default is `/theorem/llvm-bin:/usr/local/bin:/usr/bin:/bin`. |
| `LAKE_REMOTE_EXEC_TIMEOUT` | The longest time that one action can run on the service, in seconds, from 1 to 21600. The default is 3600. |
| `LAKE_REMOTE_EXEC_INSTANCE` | The service instance name. The default is `lean`. |
| `LAKE_REMOTE_EXEC_RECLIENT_DIR` | Directory containing `bootstrap`, `reproxy`, `rewrapper` and `remotetool`. Defaults to `/usr/local/lib/reclient`. `rewrapper` must support `--virtual_inputs_list_paths`. |
| `LAKE_REMOTE_EXEC_CREDENTIALS_HELPER` | Executable that supplies the service's identity token for TLS connections. |
| `LAKE_REMOTE_EXEC_CA_CERT` | Optional PEM file containing the service's TLS certificate authority. |
| `LAKE_REMOTE_EXEC_LAUNCHER` | Shared `lean_messages.py` file. Defaults to that file in the reclient directory. |
| `LAKE_REMOTE_EXEC_LARGE_MODULES` | Optional project file with one module name per line. Listed modules request the large-memory pool; all others request the standard pool. |
| `LAKE_REMOTE_EXEC_SKIP_CACHE` | `1` skips the service's action-cache lookup. |
| `LAKE_REMOTE_EXEC_LAZY` | `1` leaves outputs on the service until a local step needs them. Unset or `0` fetches all outputs. |
| `LAKE_REMOTE_EXEC_FALLBACK` | `fail` (default) or `wait` for an unavailable service. Neither runs a local compile. |
| `LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR` | Directory for each build's reclient logs. When set, Lake also logs the wrapper path and SHA-256 for each launch and the size of each fetched file. |
| `LEAN_REMOTE_CLIENT_LABEL` | Optional per-action caller label in Remote Execution request metadata. It does not affect action keys. |
| `LAKE_REMOTE_EXEC_LOG` | A file. Lake appends one JSON line to it for each module of the build, and for each C object and shared library of a native action (see [Native Code on the Service](#native-code-on-the-service)). A shared library that stays on this machine, and a C object or shared library whose input failed, write no line (see [The Log](#the-log)). |

Set `LAKE_REMOTE_CACHE` to opt in to shared artifact bucket reads, with or without service mode.
Service mode does not queue writes to that bucket.

Lake runs at most as many commands at once as Lean's task pool has workers (`LEAN_NUM_THREADS`): each command takes a build slot. Once a build sends a request to the service or reads a remote cache, a job that waits for a slot lends its worker to the task pool, so that the pool can start other jobs meanwhile. `LAKE_MAX_LENT_SLOT_WAITS` sets how many jobs can wait that way at once: a whole number, 1024 by default. A job beyond them waits holding its worker. A value that is not a whole number gives the default.

### Outputs the Service Holds

Lake passes `--download_outputs=false` to `rewrapper` and records output digests from the reclient action log. It uses `remotetool` to fetch each output and checks it against the recorded digest. With `LAKE_REMOTE_EXEC_LAZY=1`, it fetches a held file only when a local step needs it. This setting does not change trace hashes or action keys.

When Lake has no saved hashes for a module's held outputs, it asks the service to hash them (`<module>:hashes`). If that action is unavailable or times out, Lake can fetch and verify the outputs and hash them locally without running the compiler locally.

If a build cannot recover a recorded output by running its producer again, Lake stops using that record. Before it reuses the same record, it checks that the service can supply every output. A read-only command cannot do this repair.

With `LAKE_USAGE_CUTOFF` on, a compile whose source could not be safely snapshotted, or whose inputs could not be traced again, does not save a trace. Lake materializes its outputs for the current build.

These commands fetch held files they need:

* `lake build` and `lake query` fetch explicitly named module output files (`:olean`, `:olean.server`, `:olean.private`, `:ilean`, `:ir`, `:ir.sig`, `:c`, `:bc`, and `:ltar`). The archive facet fetches the files it packs. A target that returns only build metadata does not fetch those files.
* `lake setup-file` and `lake lean` fetch the file's transitive import artifacts. `lake setup-file` uses the editor's header when supplied. With `--no-build --no-cache`, it can still fetch a held file, but it cannot rebuild one the service lost.
* `lake env lean` fetches the transitive import artifacts of arguments that name existing `.lean` files, also when a wrapper runs Lean (`lake env timeout 600 lean X.lean`): Lake fetches when an argument before the first `.lean` argument names a program called `lean`. `lake env` with another command fetches nothing.
* A launcher for standalone `lean FILE.lean` can run `lake fetch-imports FILE.lean` to fetch the file's transitive import artifacts before starting Lean.
* `lake serve` fetches held `.ilean` files before starting the language server. `lake shake` and builtin `lake lint` fetch the import artifacts they load.
* `lake pack` and `lake upload` fetch held outputs of the package before archiving it. The functions `Package.pack` and `Package.uploadRelease`, which a script can call, archive the build directory as it is and fetch nothing.

`lake fetch-imports`, `lake env`, `lake serve`, `lake pack`, `lake upload` and the fetch step of `lake shake` do not run build actions. Plain `lake shake` first checks that the default targets are up to date. These readers fetch and verify held files without promoting inputs, running a producer, or changing saved traces or service records.

When the service lost a held file, a reader does not run the file's producer again: it fails, and leaves the record and the trace as they are.

When a fetched file's bytes do not have the digest or the Lake hash that the module's trace records, the command fails with an error that names the module. A build also removes that trace, so that the next build sends the module again and takes the hash of the bytes; a reader and `--no-build` leave it.

A failed reader names the missing file and the build to run next, such as `lake build +T.B:olean`. The `+` selects the module even if a library, executable or package has the same name. An explicit file target can link a verified cached copy, fetch the held file, or rerun its producer if the service lost it. If that rerun cannot reproduce a record that the usage cutoff kept, Lake stops using the record and asks for a module build. `lake serve` does not start the language server if it cannot fetch a required `.ilean` file.

`lake setup-file`, `lake lean` and builtin `lake lint` build the imports that they read. With `--no-build`, a build can fetch a held file but cannot run its producer again. A cache-enabled build uses a cached file only if it matches the record's digest; otherwise it fetches the file from the service.

For workspace imports whose `.olean` files are held, `lake env` and `lake shake` use source headers to discover the import closure. If an edited header omits imports from an existing `.olean`, Lake can discover those imports from the fetched file.

The builds that supply `lake check` and `lake comparator` exports use eager outputs. Their usual sandbox builds locally, without service mode. With `--inadvisably-no-sandbox`, a build in service mode can fetch files recorded in current traces.

Lake cannot detect arbitrary reads of build paths by scripts and test drivers. Set `LAKE_REMOTE_EXEC_LAZY=0` when building targets whose outputs such a program reads. An eager build can fetch missing outputs from a current service record without running the compile action again, including under `--no-build`.

### Native Code on the Service

Besides the action of each Lean module, the service runs three native actions:

* `CCompile` compiles the C file of a module to an object (the facets `c.o.export` and `c.o.noexport`).
* `LinkShared` links the shared library of a module (the facet `dynlib`, which Lean loads as a plugin).
* `LinkSharedLibrary` links the shared library of a library (the facet `shared`).

These actions run `LAKE_REMOTE_EXEC_CC` with `LAKE_REMOTE_EXEC_PATH` as `PATH` and use the headers and libraries of `LAKE_REMOTE_EXEC_SYSROOT`. A compile searches its `include`, and a link its `lib/lean` and `lib`. Lake does not run a local C compiler or linker for these actions. The plain-cache lookup can run a local C compiler to identify it, as described below.

A C object or shared library whose trace is up to date and has the service's record is used as it is. Its line has the result `local-cache`. A C object or shared library that a local build made has no record. While its trace is up to date, Lake uses it as it is under `--no-build` and while the build does not use the service (the service does not answer, is refused, or runs another Lean). Its line then has the result `local-cache`, with `action` and `outputs` `null`. Later in the same build, Lake runs its action on the service only when an action on the service takes the file as an input (see [Inputs of Service Actions](#inputs-of-service-actions)). When the build uses the service, the job of such a file sends its action to the service and writes the service's file over the local one, so that the other jobs of the build take the service's file. Its line has the result of that run.

When the trace is not up to date, a native output under the service's cache key must have a service record to be restored. If neither a plain-cache lookup nor a service-cache entry supplies the output, Lake sends the action to the service; under `--no-build`, the job fails rather than submitting it.

With `LAKE_REMOTE_CACHE` set, Lake first looks for eligible C objects and shared libraries under the key of a build outside service mode, in the trace, the Lake artifact cache and then the shared cache. A mapping with a service record is not a plain-cache hit. The key of a C object names the compiler selected on this machine (`LEAN_CC`, otherwise the toolchain's `clang`, otherwise `CC`), including its version and compile-argument-dependent macros. Lake runs that compiler only to identify it; a failed identification is a miss. The key of a shared library uses the bytes of its inputs, so Lake looks it up only when its objects and built libraries came from plain-cache lookups.

Lake identifies the compiler before the native jobs start, even when every object is current. Each identification command has a 10-second deadline. If it fails or the compiler is absent, the lookup misses; the service action does not need a local compiler.

A native output restored by that lookup keeps its plain bytes, name and mode. It has no service record and carries the shared-cache mark when its mapping came from `LAKE_REMOTE_CACHE`. Its result is `bucket`, or `local-cache` if the mapping was already in the Lake cache or the trace was current. Lake does not promote it. A service link that takes such an object takes its objects by path, and a service compile takes such a shared library by path. With `LAKE_REMOTE_CACHE` set, native outputs built in service mode use a distinct key with a service marker, so a plain build cannot mistake them for plain outputs.

A build outside service mode (`LAKE_REMOTE_EXEC` unset) takes no C object or shared library from a Lake cache entry or a saved trace that carries a service record: such an entry or trace is an output of service mode, which an older Lake could record under the key of a build outside service mode. Lake then restores the file from the `LAKE_REMOTE_CACHE` service's entry, where there is one, and otherwise builds it as usual. An entry or trace with no record restores as before.

These targets stay on this machine, as outside service mode, and write no line to `LAKE_REMOTE_EXEC_LOG`:

* executables (`lean_exe`) and static libraries
* `extern_lib` targets, and other targets with build code of their own
* objects of the LLVM backend (`bc.o`), and the shared libraries that link them
* `leanir`, the separate code generation of a module with `postponeCompile`
* the shared library of a module or a library whose link takes a file that a request cannot carry: an object that is no native artifact of the build (a library's `moreLinkObjs`, an LLVM object), or, on Windows, where the link takes its libraries as arguments, any library
* the shared library of a library whose file has no path in the input root (see below)

A file has a path in the input root of an action when it is below its package's `leanLibDir`, its package's build directory or the Lean sysroot, with no `..` component in the rest of its path below that directory: Lake does not resolve `..`, because a directory symlink can make `a/../b` another directory than `b`. No action on the service can take a file that has no path in the input root. So in a build that uses the service, a module fails with the code `request` when its compile loads such a file: for example a plugin or shared library below no package's `leanLibDir` or build directory and outside the Lean sysroot, or the shared library of a library whose `nativeLibDir` is not below the `leanLibDir` and leaves the build directory or has a `..` component, such as `nativeLibDir = "../lib"` or `nativeLibDir = "lib/../lib"`. To build such a module, turn service mode off, or give the package a `nativeLibDir` below its build directory with no `..` component, or one below its `leanLibDir`. A `.` component of a directory is dropped from the names of its files in the input root: with `nativeLibDir = "./lib"`, the shared library of a library is `native/<key>/lib/<file>` there, where `<key>` is the package's name and its index in the workspace, such as `native.0`.

A request whose names in the input root would be absolute or have a `..` component fails with the code `request`. The names of a module's files there follow the module's name and its package's key, for example `lib/<key>/A/B.olean` for the module `A.B`. So this happens for a module whose name has a `..` component, such as `Dot.«..».B`, and for a package whose name makes one, such as `«p/../../../x»`. The `LEAN_PATH` of every module's request names the `lib/<key>` directory of each package of the workspace, so one package whose key makes a `..` component makes every module of the workspace that goes to the service fail this way, those of the root package too.

After a promotion (see [Inputs of Service Actions](#inputs-of-service-actions)) changes the `.olean` of a module with `postponeCompile`, the next build runs the module's `leanir` step again. If that step writes other files, the modules that import it go to the service again.

### Inputs of Service Actions

Each `rewrapper` compile runs in `w` in a private action root. Lake uses the neutral paths `src/<module>.lean` for the source, `setup/<module>.json` for its setup, and `lib/<package>/` and `ir/<package>/` for module artifacts. `input_file` and `input_dir` targets in the module's `needs` contribute their traced files and directories at package-relative paths, and again below `src/` at their paths relative to the library's `srcDir`, so a module that finds a file from its own file name (the compile's file name less the module's path) reaches it as it does in the checkout. A file below `srcDir` whose two paths are the same, or that is the module's own source, is staged once; two different files at one path make the compile fail, as does a declared file other than the module's source at `src/<module>.lean`.

Lake supplies held imports and eligible native inputs by digest and executable bit in `--virtual_inputs_list_paths`. It stages checked shared-cache outputs by path, as it does eligible local shared libraries and the files produced by `leanir`. Files recovered for staging are pinned so a replacement at the original path cannot change the staged input. If a staged file's bytes do not match the digest that Lake checked, the action fails and Lake does not send it again.

When the service lacks an input that Lake sent by digest, Lake sends the consuming action again. A module's compile then takes the missing import output by path if Lake verifies its bytes in the build directory or in its cache, together with each other output of the same import module that it took by digest and that Lake can verify the same way, since one action made them all and reclient names only the first missing input; reclient uploads only the ones that the service lacks. Other requests, and plugins and shared libraries, keep their inputs by digest. For a named input that the action cannot take by path, Lake replays its producer past the action cache first. If the answer then names another missing input that no earlier resend recovered, Lake recovers it and sends the action again, at most once for each input taken by digest; an answer that names a recovered input again fails the action with the service's error. In lazy mode an import's outputs are usually only on the service, so Lake replays their producer.

A module, C object or shared library built outside service mode has no service record. A module restored from an `.ltar` archive has no record either. Before an action on the service takes such an output as an input, Lake promotes it, unless the module has the shared-cache mark or the native lookup restored the output:

1. Lake promotes the inputs of that output first, by the same rule.
2. Where the package writes the artifact cache, Lake takes the lock of the output's input and looks in the Lake cache again (see [Artifact Cache: One Build per Input](#artifact-cache-one-build-per-input)). If another Lake process promoted the output meanwhile, Lake restores that promotion from the cache, and the promotion ends here.
3. Lake runs the output's own action on the service. The service can answer from its cache when another machine ran the same action.
4. Lake writes the service's files over the local files.
5. For outputs that Lake can reuse, it writes the service's record into the trace and, when the package writes the Lake cache, into the cache entry. Lake then releases the lock.

When the source of a module changed after Lake hashed it, the module's promotion writes nothing after step 2, and the action that needed the module fails with the code `request` and the message `source file was modified during the build`. The next build compiles the current source.

One promotion serves every job of the build that needs the output. The promoted target keeps its own log line. A current C object or shared library without a record normally goes to the service in its own job when the build needs a service output (see [Native Code on the Service](#native-code-on-the-service)).

A module restored from a checked `LAKE_REMOTE_CACHE` entry carries the shared-cache mark (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). Lake does not compile or promote that module on the service. An importer stages its restored `.olean` and other required files by path, and `CCompile` stages its restored `.c` by path.

A module's build request settles up to 16 of its imports at once. Shared imports still have one promotion, and another module can use each promotion as soon as it finishes; it does not wait for the rest of that request's imports. A promotion removes the module's old `.ltar` archive instead of repacking it immediately. A build with `-o` still packs its recorded outputs, and an explicit `:ltar` target or a cache push packs an archive when it needs one.

Each build owns a memo of complete imported-module export summaries, beside its promotion state (`moduleBuildState`). A successful service selection seals a module only after its final cancellation check; a summary enters the memo only when every resolved workspace import is also sealed and closed. Retracing snapshots that memo before reading the build's promoted map, then uses the same promoted map throughout the calculation. A build's successful selections remain fixed, so an earlier closed summary is valid in that later map. Pending, failed and canceled selections stay outside the memo. A new build starts with an empty memo and no promotion state, as a new process does. Reuse does not replace output hashing, record validation, source checks or the fresh native-library trace. The sealed selections and the summaries share the memo's 64 MiB accounting allowance. Once it is exhausted, Lake seals no further selections and keeps no further summaries: it computes them locally without retaining them, which costs memo hits but changes no trace.

`LAKE_RETRACE_VERIFY=true` compares successful retraces and reused export summaries with empty-state recursion from the same promoted snapshot, including trace structure, modification times and artifact paths. A mismatch fails the build. With `-v`, `LAKE_RETRACE_TRACE=true` records current-thread CPU time, snapshot and publication overhead, memo hits and retained-state accounting.

With `LAKE_USAGE_CUTOFF` on, a module whose outputs came from a service compile keeps that compile's service record when the cutoff skips the module. Its importers can use those outputs without promotion. A module with no service record still goes to the service when the service is in use, even if its tree or cache entry is current. Whatever the cutoff setting, that rule also applies to outputs from a Lake cache archive or with the archive mark (see [The Archive Mark](#the-archive-mark)), but not to a module that Lake restores from the `LAKE_REMOTE_CACHE` service, nor to a current trace with the shared-cache mark, which Lake replays. With the cutoff on, when the trace of a module with no service record is stale, the usage index can restore a service compile of it instead (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). Under `--no-build`, and while the build does not use the service, Lake can reuse those outputs as it does in a local build.

Service compiles and promotions with `LAKE_USAGE_CUTOFF` on pass `--usage` to Lean. This toolchain writes compiler `.usage` format 14 and Lake `.usekey` format 16. It does not declare a compiler `--reads` output. Lake saves the `.usage`, `.resolved` and verified usage key in a `.usepack` beside the `.olean`. If Lake cannot capture source bytes matching the build's source hash and has to stage the source by path, the result serves the current build only: Lake saves no usage key, trace, cache mapping, usage-index entry or archive for it.

The usage key binds the exact `.olean` and `.usage` bytes returned by the service. Lake omits the key if those bytes do not match the service's digests, if the source's file identity changed during compilation, or, on Unix, if the source path ends in a symbolic link. The file identity can only disqualify a key; it cannot justify keeping a module.

With the cutoff off, Lake can replay a current module or restore a non-archive cache entry even without a service record. It promotes those outputs only when a service action needs them. This assumes a local compile with the same Lean toolchain produces the same bytes as the service; the assumption does not apply to C objects and shared libraries, which the service can build with a different C compiler.

An unavailable service during promotion follows the same policy as an unavailable service during the consuming action. Under `--no-build`, Lake submits no promotion.

Matching action digests across machines requires matching command, platform properties and input contents. In particular, set the same `LAKE_REMOTE_EXEC_SYSROOT`, `LAKE_REMOTE_EXEC_TOOLCHAIN`, `LAKE_REMOTE_EXEC_CC`, `LAKE_REMOTE_EXEC_PATH` and `LAKE_REMOTE_EXEC_TIMEOUT`. A shared library supplied by path contributes its bytes to the action.

### The Timeout

`LAKE_REMOTE_EXEC_TIMEOUT` sets the longest time that one action can run on the service, in seconds. Lake reads it only when `LAKE_REMOTE_EXEC` is set. Lake removes white space at both ends of the value. The value must then be a whole number from 1 to 21600, written with the digits 0 to 9 only. An unset or empty value gives the default, 3600. Any other value stops Lake with an error when it reads its environment, before it builds anything.

Each request carries the value, so the value is part of the digest of the action. A value other than 3600 is also part of the trace of each module, and of each C object and shared library of a native action. So a change of the value makes each of them out of date, as a change of its source does. With the default, the traces are the same as outside service mode.

### When the Service Does Not Answer

`LAKE_REMOTE_EXEC_FALLBACK=fail` (the default) fails the target if the service remains unavailable after recovery attempts. `wait` keeps waiting for the service instead. Neither policy compiles the target locally.

A compile rejected by the service is a build failure. A compiler killed by a sandbox limit is an ordinary failed compile: Lake reports its exit code and standard error. It does not classify the kill from sandbox-limit metadata or retry it on another worker pool. The action deadline still applies.

### Another Lean on the Service

A verified compiler revision mismatch fails targets that need the service with `toolchain-mismatch`. It is not retried. The build can exit with code 75 if its failures are all mismatches or service unavailability. If Lake cannot verify the worker's revision, it refuses the service rather than using its outputs.

### The Log

Lake appends a JSON line to `LAKE_REMOTE_EXEC_LOG` for each module and for C objects and shared libraries of native actions. The line includes `target`, `result`, `action`, `outputs` and `exitCode`. The separate reclient action log records execution and download details.

To test this route, set `RECLIENT_REPROXY_SHA256` to the release's expected reproxy SHA-256
and run `tests/lake/reclient/run.sh COMPILE_FIXTURE RECLIENT_BIN` from the repository root.
Use the paired compiler's `build-service/conformance/testdata/compile` fixture. The tests use real
reclient binaries against a local recorder and check the running proxy against the release pin.
They do not need service credentials.

To test the Lake executable from a toolchain archive, put that toolchain's `bin` on `PATH`, set
`LEAN_BIN` to its paired Lean executable, and set `LAKE_RECLIENT_TEST_LAKE` to the absolute path
of its executable `lake` file. The runner builds a helper-only project and links its test
drivers against the packaged Lake and Lean libraries. It does not build another Lake or use the
source-build `LAKE_HOME`. `LAKE_RECLIENT_TEST_BIN_DIR` instead supplies already-built helpers.
For an independently linked local Lake, `LAKE_HOME` points to its source build directory
holding `.lake/build/lib`; the runner defaults it to `tests/lake`.

| Result | Meaning |
| --- | --- |
| `executed` | The service ran the action for this build. A compile that failed there has an `exitCode` other than 0. |
| `cached` | The cache of the service gave the result of the same action. `exitCode` is as for `executed`. |
| `timeout` | The service answered `TIMEOUT`: the action ran longer than `LAKE_REMOTE_EXEC_TIMEOUT`. |
| `local-cache` | Lake replayed a current trace or restored outputs from the local artifact cache. `action` and `outputs` describe the service record when there is one; otherwise they are `null`. |
| `stamp` | The outputs stamp found the module's outputs up to date. Lake checks it before any other check of service mode (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). `action` and `outputs` are as for `local-cache`, and `exitCode` is `null`. |
| `kept` | Lake reused module outputs through a usage check or usage-index restore. `action` and `outputs` are as for `local-cache`, and `exitCode` is `null`. |
| `bucket` | Lake restored a checked mapping from `LAKE_REMOTE_CACHE`. A mapping already in the Lake cache gives `local-cache`, even if it still needs to download files. |
| `import-failed` | The job of a direct import of the module failed. Besides `kind`, `target` and `result`, the line sets only `wallMs` and `startMs`; every other field is `null`. |
| `error` | The job failed for the cause in `code`. |

A compiler exit other than zero fails the target, including when the compiler was killed by a worker limit. The `limits` field is `null`. An `error` line can describe a failure after the service action, such as a failed output save.

The `code` of an `error` line is the code of the service as it sent it (for example `INTERNAL`, `NOT_FOUND`, `INVALID`, `PERMISSION_DENIED`, `UNAUTHENTICATED`, or any other text), or one of these codes:

| Code | Cause |
| --- | --- |
| `UNAVAILABLE` | The service remained unavailable under `fail`. |
| `toolchain-mismatch` | The service verified a different Lean revision. |
| `toolchain-unverified` | The service is refused. |
| `undeclared-output` | The service gave an output that the target does not have: for `lean`, a file that is none of the module's outputs (see `outputs` above); for `c` and `shared`, any file but the action's one output. |
| `materialize` | Lake could not write the outputs or the trace into the build directory, could not hash the outputs there, or could not replay or restore them. It is also the code of a module whose fetch of held outputs that it reads (an import's, or its own `.olean` for the usage cutoff's decision) failed, also when the service did not answer under `fail`. A successful service compile is also an error if it did not return a declared `.usage` or `.resolved` file, or if an output in the build directory did not have the service's bytes when Lake saved it and Lake could not fetch it again (an integrity error, see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). For `c` and `shared`, Lake could not save the service's output to the Lake cache (see the same section). |
| `malformed-result` | Lake could not read the action result. |
| `request` | Lake could not make the request, for example for a plugin or shared library with no path in the input root, or for a name in the input root that would be absolute or have a `..` component, which a module's or a package's name can make (see [Native Code on the Service](#native-code-on-the-service)), or the promotion of an input failed, or Lake could not stage or send the request (for example, a staged file whose bytes do not match the digest that Lake checked). |
| `setup` | The setup of the module failed for a cause other than an import: its header, its source, a `needs` target, or a native dependency. |
| `no-build` | The target needs a build, and `--no-build` is set. |
| `canceled` | `--fail-fast` stopped the job. |
| `source-changed` | The source of the module changed during the build. |

These write no line:

* a bad `LAKE_REMOTE_EXEC_TIMEOUT` or `LAKE_USAGE_CUTOFF_KEEP`, which stops Lake before the build
* the file that `lake lean` runs, because it is not a module of the build (its imports write their lines)
* a C object or shared library whose input failed (the job of that input reports the cause: in its line when it writes one, else in its log)
* the targets that stay on this machine (see [Native Code on the Service](#native-code-on-the-service))
* the promotion of an input (the promoted target keeps its one line)
* a run of a module's action that Lake sends again for a lost output from a job other than the module's own (the module keeps its one line; when the module's own job sends it, that line has the run's result)

At the end of a service-mode build, unless `-q` (`--quiet`) is set, Lake prints the retry count before the completion or failure report:

```
lake: retries: <r>
```

After that report, Lake prints these two lines:

```
lake: remote: <state>; <c> cached (<m> from manifest), <e> executed, <l> local; other actions: <c> cached, <e> executed, <l> local
lake: usage cutoff: <on|off>, keep <on|off>; <e> executed, <c> cached, <l> local, <k> kept
```

The first counts are for Lean modules; the other actions are C objects and shared libraries. Cache or stamp replays that send no action do not increase the service's `cached` or `executed` counts. The `from manifest` and `local` fields remain in the summary format; there is no local fallback.

The second line repeats the Lean module counts and adds the number of `kept` module jobs. Its two flags report `LAKE_USAGE_CUTOFF` and `LAKE_USAGE_CUTOFF_KEEP`. The first line's format is unchanged.

`lake: retries: <r>` counts job restarts of service actions after unavailability, not individual request retries, promotions or missing-input recovery. A build with no job restart prints `lake: retries: 0`.

The retry line precedes the completion or failure report, so it adds no line between that report and the `lake: remote:` line. A program that needs the count reads the `lake: retries:` line from Lake's own output; wrappers can discard it. With `-q`, Lake prints none of these lines, and a missing retry line leaves the count unknown, not 0.

### Local Cache in Build-Service Mode

With `LAKE_REMOTE_EXEC` set, Lake restores matching outputs from its local artifact cache before it sends a module to the build service. This includes read-only caches. A local restore sends no build request. Its line in `LAKE_REMOTE_EXEC_LOG` has the result `local-cache`, and the end-of-build line does not count it. In a build that uses the service, Lake restores no outputs that [Inputs of Service Actions](#inputs-of-service-actions) sends to the service instead: no archive, no outputs with the archive mark and no record, and with `LAKE_USAGE_CUTOFF` on, no outputs with no record. A checked entry of the `LAKE_REMOTE_CACHE` service, and a trace with the shared-cache mark, are the exceptions (below).

If the package writes the artifact cache and restores every artifact (`LAKE_ARTIFACT_CACHE`, `LAKE_RESTORE_ARTIFACTS` or the package's settings), Lake first checks the outputs stamp of a module whose trace is current and that it would send to no service: the module has the service's record, or neither the archive mark nor the usage cutoff asks for one, or the build does not use the service. If the module's outputs are those that a build found to be the Lake cache's entries, and they are unchanged since, Lake takes them as they are. The stamp is in the package's `.lake/build/outputs.stamps`. In service mode it also records each output's `.hash` file, which must hold the hash that the trace gives, so the module's importers get the hashes that a replay gives them. The module's line has the result `stamp`, which the end-of-build line does not count. Lake records the stamp after it replays an up-to-date module, and after the service builds a module or answers from its cache. Before it records the stamp in service mode, Lake makes each output that is not the cache's entry a hard link to that entry when both hold the same bytes, as a restore does.

With `LAKE_REMOTE_CACHE` set, Lake checks the shared mapping for a current trace with no service record and no shared-cache mark, including a trace with the archive mark. It also checks for a Lake cache entry with no record and neither mark. A missing or invalid entry leaves the ordinary replay and promotion rules in place. A trace that already has the shared-cache mark or a service record needs no shared mapping read. The outputs stamp cannot establish shared-cache provenance.

If the package writes the artifact cache, Lake also saves successful service outputs there, with the service's record of the outputs. When a service action's outputs arrive in the build directory, Lake reads each once, checks its bytes against the digest that the service's answer gives, and takes its hash from those bytes. As Lake saves each output that is in the build directory, it checks the output against that hash. It hashes and saves the file that had the output's name when the save started, so a file that another process puts under that name during the save does not reach the cache. It takes that file in one of two ways. For the outputs of the job's own service action (a module's, a C object's or a shared library's), it renames the file to a private name for the save and then links it back: the job's dependents wait for the save, so no other Lake job looks for the file then, but a reader outside Lake that polls the build directory during the build can find the path missing for a few microseconds. For outputs that another Lake job can read during the save (those of a promotion, the outputs that Lake keeps or replays for a module, a replayed C object or shared library, and in lazy mode an output that a later read fetches), it hard-links the file to a private name instead, so the path is never missing, and after the save it checks that the path still names that file or a file with the same bytes. Neither way stops a write into the saved file itself: the file in the build directory and its cache entry are the same file, so a write into it through a handle opened before the save, or through its path after Lake read it, changes both. An output that does not have the service's bytes, or that another file replaced during the save (any other file after a rename, one with other bytes after a hard link), is never saved: Lake tries to move it into the cache's `quarantine` directory, or else to remove it, and its warning says what happened, a failure included; then it fetches the output again from the service by its digest, checks it, writes it into the build directory and saves it. A cleanup that fails never lets the job succeed with the rejected bytes: a module output that the save rejected and that is still at its path fails the module at once, and any other rejected output is checked again after its fetch. If the fetch fails, or the second check or save rejects the output too, the module, or the job of the C object or shared library, fails with an integrity error, after Lake tries to take the file at that output's path out of the build directory. This cleanup acts on the output's path, so it takes for granted that no other process writes the build directory meanwhile: a file that another process put there after the check would be taken out instead. A replayed C object or shared library whose bytes no longer have the hash its trace records is discarded the same way and built again. In lazy mode, a fetched output that does not match fails the command. If artifact insertion is skipped, Lake keeps the build outputs without writing an input-to-output mapping. When Lake cannot write the service outputs of a module there, in its job or in its promotion, it warns and keeps the build outputs, unless the save reported a mismatch before it failed: Lake then fetches that output again, or fails, as for any mismatch. For a C object or shared library, that error fails its job with the code `materialize`, and in its promotion it fails the job that needed the file, with the code `request`. Kept-output checks and lineage apply to these restores just as they do to a local build.

Set `LAKE_ARTIFACT_CACHE=1` and `LAKE_RESTORE_ARTIFACTS=1` and share a `LAKE_CACHE_DIR` across checkouts on one filesystem to reuse verified files by hard link. A cache entry that disappears between lookup and restore is a miss. A missing cached archive does not invalidate a module whose existing outputs are current. Other restore errors are not treated as misses.

With `LAKE_CACHE_PER_MOUNT=true` and no `LAKE_CACHE_DIR`, Lake picks that shared cache itself: `<mount point>/.lake-cache-<uid>` on the mount of the workspace, else `lake-shared` in `$XDG_CACHE_HOME` (else `~/.cache`) when that is on the same mount, and only a directory that no other user can reach or change (see `lake cache help evict`). Each Lake process on it holds a shared lock on its `.lake-wrapper.lock`, which the processes it starts inherit. `lake cache evict` removes the artifacts that no workspace has linked for `LAKE_CACHE_EVICT_MINUTES` (a day by default), and the local output records that name one, under the exclusive lock; with that variable set, a Lake process on the cache starts one in the background at most once an hour. `lake cache clean` refuses such a cache.

Lake keeps the service's record in the `remote` field of the trace and local cache mapping, and in the usage-index entry when indexed. The record identifies the action and each output's digest and executable bit. A usage keep preserves that record. The usage index in service mode considers only candidates with a service record.

Without `LAKE_REMOTE_CACHE`, Lake does not download from the shared cache before sending a module to the service. With it set, Lake looks up the module by its own input hash and checks the mapping's input hash, module name and source hash, and both the SHA-256 and Lake hash of downloaded files. With the cutoff on, Lake drops an archive's usage records if its usage key names another input. A passing entry restores as `bucket` without running the module on the service. Shared-cache aliases are only for builds outside service mode. Native lookups use the key of a build outside service mode, as described in [Native Code on the Service](#native-code-on-the-service).

A checked shared-cache restore writes `"fromRemoteCache": true` in the trace in place of the archive mark (see [The Archive Mark](#the-archive-mark)), with no service record. Later service-mode builds can replay that trace and stage its files by path without promotion. The Lake cache mapping written by such a restore carries neither mark; a later service-mode build that only finds the mapping checks the shared entry before assigning provenance. A build outside service mode marks a trace when it downloads and checks the mapping's files from the shared cache, but not when it only unpacks a local archive. If a module's inputs change, Lake checks the new input's mapping rather than keeping outputs from the stale shared-cache trace.

When the cutoff is on and replay and cache restore cannot supply a current output, Lake checks for a usage keep before sending the action, including under `--no-build`. In service mode, a stale trace without a service record or with the archive mark cannot keep its own outputs. Lake can instead restore a compile with a service record through the usage index.

Set `LAKE_USAGE_CUTOFF_KEEP=false` to record usage without skipping any compile through the cutoff, the usage index, shared-cache aliases, or the kept-module checker. The switch is on by default and does not change action digests. Valid values do not change builds with the cutoff off. Lake accepts case-insensitive boolean values (`y`, `yes`, `t`, `true`, `on`, `1`, `n`, `no`, `f`, `false`, `off`, `0`) and rejects invalid values even with the cutoff off.

To prime the cache in record-only mode, start with a fresh build tree and an artifact cache that keep-on builds have not populated. Lake still replays current traces and restores cache entries by input hash. Either can reuse outputs that a keep-on build kept for those inputs instead of compiling them and recording fresh usage.

### The Archive Mark

An `.ltar` archive does not keep the service's record. So a module that Lake restores from an archive has `null` for `action` and `outputs` in its line. With `LAKE_REMOTE_EXEC` set, whether or not the service answers, an unpack adds the one field `"fromArchive": true`, the archive mark, to the trace file that the archive holds. An unpack of an entry that the build read from the `LAKE_REMOTE_CACHE` service and checked adds the shared-cache mark `"fromRemoteCache": true` instead (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). With `LAKE_REMOTE_EXEC` unset, an unpack writes no mark: the trace file stays as leantar wrote it, except that Lake removes a shared-cache mark from it. Lake packs an `.ltar` archive with neither mark, but leantar's unpack writes every field of the trace that an archive holds, so an archive packed outside Lake could bring one. When the outputs that Lake unpacks before it sends a module to the build service do not have the hashes that the archive's trace gives, Lake removes them and that trace, and goes on as if the cache had no entry for the module. `lake pack` and `lake upload` archive the build directory with each trace as it is, a shared-cache mark included; `lake unpack`, and the download of a package's build archive from Reservoir or a GitHub release, remove that mark from each trace that the archive holds, with `LAKE_REMOTE_EXEC` set or unset.

These writers copy the archive mark, with `LAKE_REMOTE_EXEC` set or unset: the Lake cache entry that an unpack writes, the trace file that a restore of a marked entry writes, and each Lake cache entry that Lake writes from the module's trace file. So outputs that an unpack in service mode gave the archive mark keep it through any number of restores and replays. No writer copies the shared-cache mark into another trace or a Lake cache entry: it stays only on the trace that the restore wrote, through its replays. The archive of `lake pack` and `lake upload` keeps it, and an unpack of that archive removes it (above). A compile and a promotion write a trace with neither mark, and so do a usage skip, a restore from the usage index and a kept-module check, which run only with `LAKE_USAGE_CUTOFF` on. Under `--no-build`, a usage skip writes no trace: an existing trace, and its mark, stay as they are.

In a build that uses the service, a module with no service record goes to the service, whatever the cutoff, when Lake would take its outputs from an archive in the Lake cache, or from a trace or Lake cache entry with the archive mark. With `LAKE_REMOTE_CACHE` set, Lake first restores such a module from the shared cache's entry of its input where that entry passes the checks; an archive that the build read from the `LAKE_REMOTE_CACHE` service and checked is no such module (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). With the cutoff on, when the module's trace is stale, the usage index can restore a service compile of it instead (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). Its line has the result of that run. The service's cache answers when the service ran the same action before and still keeps its entry, whatever packed the archive; when that entry is gone, the module gets `executed`. Under `--no-build`, and while the build does not use the service, Lake unpacks archives from the Lake cache and uses marked outputs as they are, with the result `local-cache`.

Outputs with no shared-cache mark, such as those that an unpack with `LAKE_REMOTE_EXEC` unset left, those with the archive mark, outputs that the usage cutoff kept, or the Lake cache entry that a restore from the `LAKE_REMOTE_CACHE` service writes, are not evidence of a checked shared restore. So a service-mode build with `LAKE_REMOTE_CACHE` set first checks the shared entry, with the checks of a build outside service mode (with the cutoff on, the usage key's too), for a current trace with no service record and no shared-cache mark, and for a Lake cache entry with no service record and neither mark. A successful restore writes the shared-cache mark, so an importer takes its files by path without promotion. A missing or invalid shared entry leaves the ordinary replay and promotion rules in place: with the cutoff off, outputs with neither mark are promoted only when an action needs them; with the cutoff on, or with the archive mark, a build that uses the service sends recordless outputs to the service, unless their trace is stale and the usage index restores a service compile of the module. Without `LAKE_REMOTE_CACHE`, ordinary replay and local-cache restore send no shared request.

## Building and Running Lake from the Source

If you already have a Lean installation with `lake` packaged with it, you can build a new `lake` by just running `lake build`.

Otherwise, there is a pre-packaged `build.sh` shell script that can be used to build Lake. It passes it arguments down to a `make` command. So, if you have more than one core, you will probably want to use a `-jX` option to specify how many build tasks you want it to run in parallel. For example:

```shell
$ ./build.sh -j4
```

After building, the `lake` binary will be located at `.lake/build/bin/lake` and the library's `.olean` files will be located in `.lake/build/lib`.

### Building with Nix Flakes

Lake is built as part of the main Lean 4 flake at the repository root.

### Augmenting Lake's Search Path

The `lake` executable needs to know where to find the Lean library files (e.g., `.olean`, `.ilean`) for the modules used in the package configuration file (and their source files for go-to-definition support in the editor). Lake will intelligently setup an initial search path based on the location of its own executable and `lean`.

Specifically, if Lake is co-located with `lean` (i.e., there is `lean` executable in the same directory as itself), it will assume it was installed with Lean and that both Lean and Lake are located under their shared sysroot. In particular, their binaries are located in `<sysroot>/bin`, their Lean libraries in `<sysroot>/lib/lean`, Lean's source files in `<sysroot>/src/lean`, and Lake's source files in `<sysroot>/src/lean/lake`. Otherwise, it will run `lean --print-prefix` to find Lean's sysroot and assume that Lean's files are located as aforementioned, but that `lake` is at `<lake-home>/.lake/build/bin/lake` with its Lean libraries at `<lake-home>/.lake/build/lib` and its sources directly in `<lake-home>`.

This search path can be augmented by including other directories of Lean libraries in the `LEAN_PATH` environment variable (and their sources in `LEAN_SRC_PATH`). This can allow the user to correct Lake's search when the files for Lean (or Lake itself) are in non-standard locations. However, such directories will *not* take precedence over the initial search path. This is important during development, as this prevents the Lake version used to build Lake from using the Lake version being built's Lean libraries (instead of its own) to elaborate Lake's `lakefile.lean` (which can lead to all kinds of errors).
