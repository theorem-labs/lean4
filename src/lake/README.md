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
* [The Build's Commit](#the-builds-commit)
* [What a Compile Is Given](#what-a-compile-is-given)
* [Keeping a Module's Earlier Outputs](#keeping-a-modules-earlier-outputs)
* [Writing and Running Scripts](#writing-and-running-scripts)
* [Build-Service Mode](#build-service-mode)
  + [Outputs the Service Holds](#outputs-the-service-holds)
  + [Native Code on the Service](#native-code-on-the-service)
  + [Inputs of Service Actions](#inputs-of-service-actions)
  + [The Timeout](#the-timeout)
  + [Memory on the Service](#memory-on-the-service)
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

The command `lake build` is used to build the package (and its [dependencies](#adding-dependencies), if it has them) into a native executable. The result will be placed in `.lake/build/bin`. The command `lake clean` deletes `build`. Do not run it while another build uses that directory (e.g., a build of another workspace that requires the package by path): it also deletes the lock files by which such builds wait for each other.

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
* `weakLeanArgs`: An `Array` of additional arguments to pass to `lean` while compiling Lean source files. They come *before* `moreLeanArgs`. Like `moreLeanArgs`, they are part of the trace of the build result, so changing them rebuilds the modules they are passed to: compile-time code reads an option they set (`-D`) through `getOptions`, as it reads any other (see [What a Compile Is Given](#what-a-compile-is-given)).
* `moreLeancArgs`: An `Array` of additional arguments to pass to `leanc` while compiling the C source files generated by `lean`. Lake already passes some flags based on the `buildType`, but you can change this by, for example, adding `-O0` and `-UNDEBUG`. The trace of the compiled object includes these arguments and the identity of the C compiler (its executables, its `--version` output, and the macros it predefines for the arguments of the compile), so a different compiler, or one with a different default target, triggers a rebuild.
* `weakLeancArgs`: An `Array` of additional arguments to pass to `leanc` while compiling the C source files generated by `lean`. They come *before* `moreLeancArgs`. Like `moreLeancArgs`, their text is part of the trace of the build result, so changing them rebuilds the objects they are passed to.
* `moreLinkArgs`: An `Array` of additional arguments to pass to `leanc` when linking (e.g., binary executables or shared libraries). These will come *after* the paths of `extern_lib` targets.
* `weakLinkArgs`: An `Array` of additional arguments to pass to `leanc` when linking (e.g., binary executables or shared libraries). They come *before* `moreLinkArgs`. Like `moreLinkArgs`, they are part of the trace of the build result, so changing them relinks the libraries and executables they are passed to.

  *Changed contract.* Lake used to keep `weakLeanArgs`, `weakLeancArgs` and `weakLinkArgs` out of the trace, so that builds that differ only in them (e.g., flags that do not change outputs) could share caches. A build cannot know that an argument does not change outputs (compile-time code reads `-D` options through `getOptions`, and a C compiler or linker can change its output for any flag), so now every weak argument is part of the trace, as its `more…` counterpart is, and builds share a cache entry only when their weak arguments are equal. The order of arguments is the only remaining difference between the two kinds. machcsl sets no weak arguments, so this costs it no cache sharing.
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

An unpack does not wait for the builds of other workspaces that share the package's build directory (e.g., two workspaces that require it by path), so it can replace files that such a build just wrote. The next `lake build` checks the outputs of modules, objects, libraries and executables against their traces and makes again what differs; it does not check the file of a custom target. Until then, a program that reads the files directly can see the archive's. So do not run `lake unpack`, or the first build that fetches a release, while another build compiles that package.

### Uploading

To upload a built package as an artifact to a GitHub release, Lake provides the `lake upload <tag>` command as a convenient shorthand. This command uses `tar` to pack the package's build directory into an archive and uses `gh release upload` to attach it to a pre-existing GitHub release for `tag`. Thus, in order to use it, the package uploader (but not the downloader) needs to have `gh`, the [GitHub CLI](https://cli.github.com/), installed and in `PATH`.

## Artifact Cache: One Build per Input

When the artifact cache is writable for a package, Lake processes on one machine that share a cache directory (`LAKE_CACHE_DIR`) build each of its module inputs once, except while a build waits for another build's claim of the input in the remote cache (see below). The cache is writable for a package that sets `enableArtifactCache = true`, or that leaves `enableArtifactCache` unset in a workspace that enables the cache (e.g., with `LAKE_ARTIFACT_CACHE=true`, or with `enableArtifactCache = true` in the root package when the package is a dependency). Before Lake builds a module whose outputs are not in the cache, it takes an exclusive lock on the file `locks/<scope>/<input hash>` in the cache directory, where the input hash is the one that names the module's outputs in the cache. If another Lake process holds that lock, this one waits for it to finish, and then restores that process's outputs from the cache instead of building the module again. Lake releases the lock while it waits for another build's claim of the input in the remote cache (`LAKE_CLAIM_SLOTS`), and takes it again after the wait. Otherwise the lock is held until the outputs are in the cache, or until the build of the module fails. The operating system releases the lock if the process dies.

[Build-service mode](#build-service-mode) takes the same lock when it promotes a module, C object or shared library of such a package (see [Inputs of Service Actions](#inputs-of-service-actions)): the lock of the input whose cache entry the promotion writes. Lake takes it only after it has promoted the inputs of that output, and then looks in the cache again: if another Lake process promoted the output meanwhile, Lake restores that promotion from the cache and sends no request. Lake releases the lock while it builds again an input that the service lost, and takes it again after. So Lake never waits for one lock while it holds another. The job that builds a C object or shared library takes no lock.

A package with `enableArtifactCache = false` takes no lock, nor does one whose cache is only read (the default, when neither the package nor the workspace enables the cache). The lock is also off when `LAKE_NO_BUILD_LOCK` is true (e.g., `LAKE_NO_BUILD_LOCK=1`), and under `lake build --no-build`. If Lake cannot open or lock the file (e.g., the directory is not writable), it builds or promotes without the lock and prints one warning for the process to standard error.

A build never deletes a lock file. Lock files are deleted only together with the whole cache, by `lake cache clean`.

Restores share remote transfers without waiting for the whole import closure. Remote reads of one kind that arrive within 50 ms share a `curl` run: mapping reads share runs with mapping reads, and artifact reads with artifact reads, but a mapping read and an artifact read never share one, because their size limits differ. Each transfer completes independently, and each artifact's SHA-256 and content hash are checked before it is published in the local cache. Each module archive is then unpacked by its own `leantar` process, with that module's destinations and input hash.

## The Build's Commit

A later build reuses a result of a build only when that build checked, after the result was made, that its toolchain is still the one it started with.

When a build starts, Lake admits the toolchain once (`Lean.Toolchain.admitPinned`) and pins what it admitted: the stamp (device, inode, size, modification and status-change times) of each file that `lib/lean/compiler-digest.verified` lists, the manifest included, and the manifest's bytes, which the build's decisions and traces use and never read again. A toolchain that is not admitted turns off every reuse route: each stale module compiles, and the build writes no commit record and publishes nothing, so its results are this build's only. The build does not fail for that.

Each build has an id, 128 random bits that the Lake process makes, and numbered segments. When a result finishes, Lake writes its trace file with the id and the open segment (the key `commit`). Every 60 seconds, and once when the jobs end, a checkpoint takes the publications queued so far, closes the open segment, and compares the toolchain with the pin. When they match, Lake writes the build's commit record (the last closed segment) to `<workspace>/.lake/builds/<id>` and to `<Lake cache>/builds/<id>`, and only then the publications: Lake cache mappings, remote cache queue lines and the start of `lake cache push`, and usage store entries. A result that finishes while a checkpoint runs is in the next segment. When a check fails, the build fails and names the first file that differs; Lake deletes the trace files that it wrote in the segments that no record covers, except where another build has written the file since, writes none of the queued publications, and marks each remote cache claim it holds `failed`. The trace of a restore names no build, so Lake cannot tell its own from one that another build restored there with the same text, and deletes that one too: the other build's next run restores the module again.

A trace counts only when the record of its build covers its segment, or when its build is the running one, by the id that this process made. Any other trace, and a trace with no commit (one that a Lake before this change wrote), is missing, and the target builds again. So a build that was killed leaves nothing reusable after its last passing checkpoint. A module's compile that fails or is killed removes nothing: the outputs of the last compile that published stay, with their trace. Its input hash is not the new input's, so the next build compiles the module; only a build with `--old`, which compares modification times and no hashes, can take those outputs, when they are newer than the source. A restore of a Lake cache or remote cache mapping, or of an archive that such a mapping names, writes the trace with the commit `{"restored": true}`, which counts at once: only a build whose check passed publishes a mapping. The records cover only results that were never published, so a copy of a cache without its `builds/` directory restores and reuses as before.

A record in either place counts, for the traces that name its build. So a `.lake` that arrives without the Lake cache (a container image, a copied workspace) is reused, and so is a path dependency that another workspace built. A `.lake` copied while a build runs holds traces that no record covers yet: those targets build again. If only one of the two places can be written, the build says nothing; if neither can, it warns, and no later build reuses its local results. Lake never deletes a record. One holds a few bytes, and a build that made nothing writes none.

A module's `.ltar` in the build directory has a sidecar, `<module>.ltar.commit`: the commit of the trace that was packed, that trace's input hash, and the archive's hash. Lake unpacks, reuses or caches that archive only when the sidecar names the archive's bytes and the input it is read for, and its commit counts; the unpacked trace takes the sidecar's commit, and the field `usageKeep` of the trace that it replaces, if that one has it (see [Keeping a Module's Earlier Outputs](#keeping-a-modules-earlier-outputs)). An archive without a sidecar, and a sidecar without an archive, give no reuse. Lake packs an archive only of a result whose trace counts: the `ltar` facet fails otherwise, and the `-o` file gets no entry for it, with a warning. leantar keeps no commit and no keep inside an archive, whose bytes stay the same for the same files.

The toolchain's writers (elan, the `.ltar` unpack, the build service, Lake's own copies) replace a file by a rename and never write one in place. The pin and the checkpoints find a toolchain that was replaced or updated while a build ran. They do not find a change of which file a path reaches (a directory or link that points elsewhere for a while, a mount) that is undone before the next checkpoint, however long it lasted. They find a file that was written in place, or set aside and put back, even after that is undone.

Lake reads only mappings that a build with the commit wrote: a Lake cache mapping of format `2026-12-24`, an outputs file (`-o`, `lake cache stage`'s, a downloaded revision) whose first line is `"2026-12-24"`, a remote mapping under the scope `v3/…` (older Lakes wrote `v1/…` and `v2/…`, which Lake never reads), and a usage store entry of the current version (`entryVersion`). `lake cache add`, `put`, `stage` and `unstage` refuse an older outputs file and name it, a downloaded revision with an older header gives no mappings (with a warning), and an older store entry is refused with the rule `version`. So the first build after this change builds every module and native artifact once.

A line of an outputs file is the array `[<input hash>, <outputs>]`. The line of outputs that a keep restored is an object with the three fields `inputHash`, `outputs` and `usageKeep` (`{"store": …, "generation": …}`, the store's identity and the control generation of the keep, and `"lake"`, the SHA-256 of the Lake that kept it, if the compile loaded native code). The format is still `2026-12-24`. An older Lake expects an array: it skips an object with the warning `invalid JSON on line <n>`, takes the other lines, and exits 0. It then has no mapping for that module and compiles it, as it did when a kept module had no line.

## What a Compile Is Given

A module's trace, the key of its outputs in its trace file and in the caches, covers everything its compile is given, since code that runs at compile time can read all of it, and a compile whose key misses an input would be kept or restored where a fresh compile gives other outputs. Lake runs `lean` on a module with:

* its arguments: the library's and package's `moreLeanArgs` and `weakLeanArgs`, and its options (`leanOptions`), all part of the trace;
* its source by the path relative to its package's directory with a leading `./` (e.g., `./src/Foo/Bar.lean`), which is part of the trace: the path is `Core.Context.fileName`. The leading dot lets compile-time code derive the package directory by taking parents of the file name. Unlike stock Lake's absolute name, this name has `isAbsolute = false` and is relative to the package's directory, not an arbitrary working directory. The build service gets the source by the same path (see [Build-Service Mode](#build-service-mode));
* the package's directory as its working directory;
* an environment of `LEAN_PATH`, `PATH`, the variables that `LAKE_LEAN_ENV` names, and those of Lean's own runtime and frontend that change what a compile does or writes when they are set (`LEAN_ABORT_ON_PANIC`, `LEAN_ABORT_ON_NONLINEAR`, `LEAN_NAT_MAX_SIZE`, `LEAN_STACK_SIZE_KB`, `LEAN_MAIN_USE_THREAD`, `LEAN_HEARTBEAT_REPORT`, `LEAN_MANUAL_ROOT`, and the usage recorders' test switches), each with its value in the trace (but for `LEAN_USAGE_HEAP_RESERVE_TEST`, which only forces a real reservation failure, an outcome that Lake never keys: the address space is a named boundary), and of nothing else of Lake's environment. `PATH` is the directory of the toolchain's `lean` followed by `/usr/local/bin:/usr/bin:/bin` (so that compile-time code that runs `lean`, e.g., `Lean.findSysroot`, runs the compiling toolchain's), unless `LAKE_LEAN_ENV` names `PATH`. No key holds where the toolchain lies, so a module that puts this `PATH` into its outputs is kept when the same toolchain is at another place, and shows the old one; a `PATH` that `LAKE_LEAN_ENV` names is held by its value. `LAKE_LEAN_ENV` is a list of variable names separated by commas; each variable it names that is set goes to every compile with its value, and the names and values are part of the trace of every module (e.g., `LAKE_LEAN_ENV=MY_LOG MY_LOG=/tmp/log lake build` gives each compile `MY_LOG` and rebuilds each module whose last compile had another value, or none). The build service gets `LEAN_PATH` and the variables of `LAKE_LEAN_ENV`. `LAKE_LEAN_ENV` may not name `LEAN_PATH`. `leanir` runs with `LEAN_PATH` alone. On Windows, where a process needs variables of the system's own, `lean` and `leanir` inherit Lake's environment.

The library that builds a module (the last one declared whose `roots` or `globs` take it) decides its arguments, options and source directory, so a change of library changes the trace too. The absolute path of the workspace is not part of the trace, so outputs move with the workspace and are shared through the caches between workspaces in other directories; compile-time code that reads the working directory or the absolute paths of files can tell such workspaces apart.

Native actions follow the same rule. A C compile, `ar`, a link and the probes of the C compiler's and the linker's identity run with `PATH` set to `/usr/local/bin:/usr/bin:/bin` and the variables that `LAKE_CC_ENV` names (a list of names separated by commas, as `LAKE_LEAN_ENV` is), and nothing else of Lake's environment; `LAKE_CC_ENV` may name `PATH` to replace the default. The names and values of those variables, and every argument of the action, weak ones included, are part of the trace of each object file, static library, shared library and executable. A bare compiler or archiver name (e.g., `LEAN_CC=cc`) is still looked up on Lake's own `PATH`. The compiler's identity is part of the trace of each object: the driver's version text and bytes, and the bytes and the arguments of every program the driver runs for the compile, as its `-###` output prints them, with only the paths of the probe's own temporary files and working directory and the toolchain's directory normalized. That output applies the driver's specs files (`-specs=`), its configuration files (Clang's `--config` and the ones it reads by default), `-B`, a target and every other argument, and runs nothing; a program it names by a bare name is looked up on the action's `PATH`, as the driver looks it up. The trace of a link likewise holds the linker's identity: the driver's version text and bytes, the bytes and arguments of every program the driver runs for the link (with the link's arguments, but its objects and libraries), and for `gcc`'s `collect2` the bytes of every linker `collect2` can run (`--ld-path=`, `real-ld`, `collect-ld`, and the linker that `-fuse-ld=` chooses, else `ld`, where the driver finds it). Each plugin such a program loads (`-plugin`, `-fplugin=`) is part of the identity too. A program that such a program runs in turn and the `-###` output does not name is not part of it, outside the toolchain: a `gcc`'s `lto1`, which `lto-wrapper` runs for a `-flto` link, where the identity holds `lto-wrapper`'s bytes (as `-plugin-opt=` names it) and not `lto1`'s. In the toolchain's bundle, every program of `libexec/` is held (below). The trace of a static library holds the bytes of the archiver that builds it (`LEAN_AR`, `AR`, or the toolchain's). A driver or program whose file Lake cannot tell (a bare name on Windows, where a process spawn searches other directories before `PATH`, a bare name with no `PATH`, or no such file) fails the build: no trace holds a tool by its name alone. The trace of each native compile, link and static library also holds the exact SHA-256 that the toolchain's manifest lists for the files of the toolchain's native-tool bundle, which `compilerDigest` does not cover: its headers (`include/`), the programs of its `bin/` but Lean's own (a release's bundled `clang`, `ld.lld` and `llvm-ar`), the files of its `libexec/` (the programs those run in turn) and of its `lib/` outside `lib/lean/` (the libraries those programs load, the C runtime; not Lake's own libraries in `lib/` and `bin/`, such as `lib/libLake_shared.so`, which no compile reads), and, for a link, also Lake's own libraries and the libraries of `lib/lean/`. So an update of Lake alone compiles no C file again and archives no static library again, and makes every link again. The toolchain's admission checks each of these files against the manifest before any reuse. Lake reuses the output of a native step (replays it, or restores it from a cache) only when every tool the step runs, as its identity names them, is a file of that bundle inside the toolchain's directory, or is machine code (e.g., `LEAN_CC=clang-21`, or `buildO`'s default compiler `"cc"`), whose identity also holds the shared libraries that the loader resolves for each program (a program that names a dynamic loader whose listing of them, `LD_TRACE_LOADED_OBJECTS=1`, names none cannot be identified, and the step fails, unless the whole listing is glibc's `statically linked`, as for a program that needs no library), the files of the include directories that the compiler searches outside the toolchain and the workspace, and the start files and libraries that a link reads there. Lake cannot tell what a script runs. So a compiler, linker or archiver outside the bundle that is a script (a wrapper that `LEAN_CC`, `LEAN_AR` or `AR` names) builds its output on every build, the log names why (`always built: '…' is outside the toolchain's native-tool bundle and is no machine code`), and `--no-build` fails on such a step. No package is exempt. A development toolchain can bundle an LLVM installation (CMake's `-DLEAN_LLVM_BUNDLE_ROOT=`, e.g., `/usr/lib/llvm-21`, copies its `clang`, `ld.lld` and `llvm-ar` into the toolchain before its manifest is written), which the Lake tests need. The trace of a module whose code generation is postponed (`compiler.postponeCompile`), and of the `leanir` step that generates its code, holds what runs `leanir`: the exact SHA-256 of `bin/leanir`, of the `LeanIR` modules' files and of the toolchain's shared libraries it loads (but Lake's), and the host runtime that `lean --runtime-digest` measures; the step's trace also holds the toolchain's stamp and the module's options and package. On Windows, native actions inherit Lake's environment. On the build service, a native action runs with the service's own fixed environment (`LAKE_REMOTE_EXEC_PATH`), and its trace holds the service's tools in place of this machine's (see [Build-Service Mode](#build-service-mode)): the toolchain image's digest binds every byte the action runs only when every tool it runs is in that image.

Two limits hold for builds:

* *The C compiler must answer as `gcc` and `clang` do.* Lake asks it with `-###` which programs it runs, and with `-E -v` which directories it searches for headers. Lake then reads each file under these directories, but not those of the toolchain or of the directory that Lake runs in. If the compiler does not answer, or if Lake may not list a directory below one of them, each C compile fails with `failed to identify the C compiler`, and the message names the command or the header directory. Use `gcc`, `clang` or a wrapper that passes its arguments to one of them: name it in `LEAN_CC` for the C files that Lean writes, and in the `compiler` argument of `buildO` for your own. For a directory that Lake may not list, give the user who builds the right to read it, or remove the header directory from the compiler's search path.
* *The build directory must be on a file system that keeps the device and inode number of a file.* Local disks and NFS do. Some FUSE file systems give another number each time that a program looks. Lake then takes each input for a file that was replaced during the action, and each C compile of a package's own source and each link fails after three tries with `a compile input changed during the compile` or `a link input changed during the link`. The compile of a module that imports another module of the workspace fails too, with `another process replaced the import`. Put the build directory (`buildDir`) on a local disk or on NFS.

### Files a Compile Reads

Compile-time code can observe the file system beyond what Lake hands the compile (e.g., `include_str`, `IO.FS.readFile`, `System.FilePath.pathExists`, a directory listing, a program it runs), and the header can resolve an import through `LEAN_PATH` to a file Lake does not build. As a C compiler writes a dependency file (`-MD`), `lean --reads=file` writes each observation that code in the compile makes through the runtime's primitives of the file system or the machine's state, one entry per spelling, operation, and device and inode of the object it reached: the operation (`open`, `exists`, `metadata`, `lstat`, `realpath`, `samefile`, `readdir`, `exec`, `mmap`, `digest`, `stamp`, `statfs`, `dlopen`, `create`, `mktemp`, `remove`, `rmdir`, `rename`, `link`, `chmod`, `chdir`, or `system` for a query of the machine's state such as `Std.Internal.UV.System.constrainedMemory`, which no key determines), whether the header's import or compile-time code made it, the object's state, whether the compile allocated the object, and, for the reads through a handle, a digest of the bytes they handed back. Lean's search for a module's package on the search path is not recorded.

Lake keys a compile only when its key determines every observation the compile made (`Lake.ModuleReads`):

* Keyed: an `open`, `mmap`, `digest` or `dlopen` of a file whose bytes the key holds, and an `exists` that found one: the handed setup, plugins and dynlibs, the files of the library's `needs` (each `input_file`, and each file of an `input_dir` that its filter takes, as Lake listed them when it took the key: the key holds their raw bytes, also for a file hashed as text), and the header's load of the artifacts of the imports Lake builds; and a failed `exists` or open of a `needs` file that the key holds as absent. A handed file other than the setup that holds other bytes than Lake took for the key, when the compile runs or after it, leaves the compile with no key; so does one on the build service that holds other bytes before the request or after the response. Under the toolchain, only the import loader's own loads (phase `h`) of files that the toolchain's manifest lists are keyed by the toolchain's identity, and the record leaves them out and names the directories it left them out under (`filtered`), so Lake gives no key to a record that left them out under a directory that is not the toolchain Lake runs by its real path (a wrapped `lean`, a toolchain of links whose `bin/lean` runs the real one, keeps its key when its record left them out under the library directory only). Any other observation of a toolchain file by compile-time code (an existence check, an `open`, `digest`, `mmap` or `dlopen`, of `bin/lean`, `lib/lean/Lake/**` or any other file) is keyed with a check of what it saw, the file's bytes for a read, which Lake's trace route and the decision make again (`Lake.ReadCheck`; see [`doc/dev/usage-trace.md`](../../doc/dev/usage-trace.md), C1 and C3); a `metadata`, `realPath` or listing under the toolchain gives no key. On the build service the record also leaves out the header's loads of the import artifacts the request hands (`lean --reads-handed`, which Lake passes there; `handed` in `filtered`): the action's input digests hold their bytes, and Lake keys such a load by its name. A local record keeps them, since Lake checks each against the object it hashed, and one that says it left them out gets no key. A listing of exactly an `input_dir` that the library `needs` is keyed when it returned the names of every entry of the directory (not only the files its filter takes), which Lake lists before the compile and puts in the key. An open of an import artifact keys the compile only if it reached the object Lake took the artifact's hash from (its device and inode); an open of a raw file, only if it reached the object at that name after the compile, whose bytes Lake hashes again and compares with the bytes the compile's reads handed back.
* Scratch: an observation of an object the compile allocated in its stage directory (which Lake creates new and empty for each compile), at a random name (`IO.FS.createTempFile`, `withTempFile`, `createTempDir`), or at a fixed name inside such a directory; a failed lookup in such a directory; a listing of one that holds exactly the names the compile created there.
* Anything else leaves the module with no key: a program the compile starts (`exec`), other than the toolchain's `bin/cadical`, the SAT solver that `bv_decide` runs on two temporary files the compile wrote (the record holds the program, not its arguments nor what it or the programs it starts read, so `lean --run` of a file that imports one of the module's imports, or a script of the library's `needs` that reads an import's artifact, would print what no key holds; a check of such a program that an earlier Lake stored does not hold either), a read of an undeclared file, a `metadata`, `realPath` or `symlinkMetadata` of any file, a listing of any other directory, a create at a fixed name in a directory that existed before, whose success observed the name's absence (e.g., the first build of a module with `moreLeanArgs = ["--incr-save=B.snap"]`, whose compile creates `B.snap.deps` in the package's directory; a write to a file that exists observes nothing of it), a file under `/tmp` that the compile did not create, a removal, rename or hard link of a name that the compile did not create (`IO.FS.removeFile`, `removeDir`, `rename`, `hardLink`: whether each succeeds observes what is at the name), an import the header resolved from a directory Lake does not build, or reads through a handle that wrote, rewound or truncated it. An operation that this rule does not know gives no key too. Lake warns, naming the first such observation, and the module compiles on every build: its outputs get no trace a build matches, no store entry and no cache entry, and an older trace or cache entry of the module is not replayed. To key a file that compile-time code reads, declare it in the library's `needs` (an `input_file` target).

`IO.FS.readFile`, `readBinFile`, `lines`, `withFile` and `include_str` observe only the open of the file they read. Some library helpers observe more than the bytes they return, and leave a module that calls them with no key: `System.FilePath.walkDir`, `IO.FS.realPath`, `IO.appDir` (and so `Lean.getBuildDir` and `Lean.getSrcSearchPath`), `IO.FS.createDirAll` and `IO.FS.removeDirAll` outside a scratch directory, `Lean.forEachModuleInDir` and `Lean.SearchPath.findAllWithExt`.

A compile-time read of an import's artifact (e.g., `readModuleData` or `IO.FS.readBinFile` of an import's `.olean`) leaves the module with no key, since the decision holds the import's answers to the compile's questions and not its bytes (see [Keeping a Module's Earlier Outputs](#keeping-a-modules-earlier-outputs)); the header's load of the artifacts stays keyed.

A compile on the build service writes its read record too: Lake passes `--reads=reads.json` on every service compile, and the record is a declared output of the action, whose `cwd` is the action's input root. Lake classifies it by the same rule as a local one (`ModuleReads.ofServiceRecord`): a name the action was handed (its `needs` files, plugins and dynlibs, and its import artifacts as for a local compile) is keyed by the action's input digests, its declared outputs are scratch, what code of the compile saw of a toolchain file (e.g., `bv_decide` runs `cadical`) is keyed with a check of the image, by the digest that `LAKE_REMOTE_EXEC_TOOLCHAIN` names, and any other observation, the compile's setup file included, leaves the module with no key. Such an observation can be of something that the action's key does not hold either: a file of the image that the service runs its actions in, a variable of the sandbox, a file's times. The service's action cache can then hold the result of another state of it, so Lake does not take that result: the request goes past the action cache when the module's last record names such an observation, and is sent once more, past it, when the record of a cached result (a failed compile's too) does, or when a cached failure has no record. The action's key does hold the names and bytes of its input root, so for a file there that Lake did not hand it (one the service's client staged) the action cache answers. The module's store entry gets the same checks as a local compile's: of each `needs` file that the compile read, by its name on this machine, too, since the module's key holds its bytes and the compile identity does not. A check of a toolchain file holds only for the toolchain a compile would run on now, for `lake build` and `lake decide`: with the service on, only a check of its image holds, so a module compiled here that read one is sent once; with the service off, no check of an image holds, so it compiles here once. Where `LAKE_REMOTE_EXEC_TOOLCHAIN` names the image by a tag, which can be another image later, no output that the service makes gets a key, and `lake build` warns of it once: a later build sends each request again. A restore from the Lake cache by a module's key makes the checks of the record stored with the outputs first, and restores nothing if one does not hold. A record that is missing, unreadable or of another version is not known: the module is not kept, a tree in service mode sends its request again (the service's action cache answers when nothing changed, where the action's key holds all that the compile observed), and its outputs get no Lake cache entry.

Every compile writes its verdict, `<module>.reads.json` in the module's build directory (whether its key covers its observations, and the first observation that it does not), which is an output of the module like the others: Lake caches and restores it with them, carries it in the module's archive (`.ltar`), and the module's trace records its hash. A module that has outputs (a trace) and no verdict compiles, as one whose verdict cannot be read or is of another version does.

Stated trusts: Lake publishes artifacts only by a rename under the build lock, never in place, so an object with the device and inode whose hash Lake took holds the bytes it hashed; a toolchain file that the build's admission found unchanged holds the bytes its manifest names (see [`doc/dev/usage-trace.md`](../../doc/dev/usage-trace.md), C3); a cache entry holds the bytes its name records; a handed file whose stamp (device, inode, size, modification and status-change times) is the one it had when Lake hashed it holds the bytes Lake hashed, on a file system whose kernel sets the status-change time at every change (ext4, XFS, Btrfs, tmpfs; on any other, Lake reads the file again before and after each compile), unless another process still writes it through a shared mapping (`mmap`), whose later writes need not move the time. Builds that write a package's build directory without its workspace build lock (`LAKE_NO_BUILD_LOCK`, or another workspace that builds the package by path, holding only its own lock) are outside the design, e.g., a `.hash` file such a build writes after a newer artifact was published. Not recorded: a raw system call (e.g., in a precompiled extern), the reads of a program that the compile runs past the program's own file (so a compile that starts a program gets no key, unless the program is the toolchain's `bin/cadical`), descriptors the compile inherits, and what a plugin does before the record starts. The reuse of an inode within a scratch directory is not detected. Nothing keeps or restores a module whose read record is not known across a changed input: a compile whose record is not known writes no store entry for the decision to keep. A Lake cache entry's key covers every input, so a hit is an exact replay. A service compile whose record is known is cached under the key of its inputs after the request promoted them. That key also names the service's Lean runtime, the SHA-256 of `lake-launch` and a timeout that is not the default. A tree outside service mode computes another key, so it takes no service outputs of a module from the Lake cache or from a `lake build -o` archive: with the service off, each such module compiles once on this machine. In service mode, a tree that has no record of a module also looks up the key after the promotion, after its own. A tree outside service mode restores no entry for a module whose record is not known, and a compile whose record is not known publishes no entry. A tree in service mode restores another tree's service outputs from the Lake cache with no request; a `lake build -o` archive of them keeps no service record, so the module goes to the service, whose action cache answers it, and nothing compiles, but for a module whose compile observed something that the action's key does not hold (above). A lost record (unreadable, or missing beside a trace) keys the module with a value no other build has, so it compiles until a compile writes a record. On Windows, `lean` inherits Lake's environment (Lake builds machcsl only on Linux).

With `lake build --rehash`, where the package does not write the artifact cache, an edited generated `.c` or `.bc` file of a module is taken as it is and its object compiles from it, while the files that importers read are still checked against the module's trace; the next build without `--rehash` puts the generated file back.

*Changed contract.* A file that compile-time code reads without a declaration (e.g., `include_str` of a file that no `needs` names) was not traced, so changing it left the module up to date; Lake's own test `inputFile` checked that. Such a read now leaves the module with no key: it compiles on every build, with a warning that names the file. Declaring the file with `needs` keys it, and lets trees that have not built the module find its outputs in the caches.

## Keeping a Module's Earlier Outputs

A module whose trace is stale (its source, its arguments or an import changed) does not compile at once. Lake first asks the decision (`Lake.Usage.decide`) whether an earlier compile of the module still holds: it keeps that compile's outputs exactly when every question the compile asked of its imports still gets the same answer. A question is one lookup that the compile made of data it imported, e.g., "which module provides `Demo.helper`, and what kind of constant is it?", and "absent" is an answer, so a module that later provides the name changes it. Every compile writes its questions and the answers it saw (`<module>.qtrace`) and what its own outputs answer its importers' questions (`<module>.qcontrib`), beside its `.olean`; Lake answers each recorded question again from the `.qcontrib` records of the module's current imports, without loading an `.olean`. The formats and the decision's rules are in [`doc/dev/usage-trace.md`](../../doc/dev/usage-trace.md).

The comparison has a limit, since for each module it reads the contribution records of all modules that joined its imports, left them or moved in them. When these records hold more than 8 MiB together, as after `import Lean` was added below the module, the module compiles, with the rule `large-import-change`.

Earlier compiles are found in the store, the directory `usage/v1` in the Lake cache directory that every toolchain shares (the one `LAKE_CACHE_DIR` names, else the user's cache directory, never the toolchain's own cache under elan; see [Artifact Cache: One Build per Input](#artifact-cache-one-build-per-input)), whatever `LAKE_ARTIFACT_CACHE` says. An entry is found by the module's compile identity, a digest of the module's own inputs (its source and source name, options, arguments, header, plugins and loaded libraries, environment, the compiler's and the host runtime's digests) that leaves out every import's contents. A compile whose read record is known (see [Files a Compile Reads](#files-a-compile-reads)) gets an entry: Lake puts its outputs, its records and its log into the store during the build, and writes the entries at the build's end. After each compile, Lake also answers the fresh trace's questions as a later decision would and compares them with the answers the compile saw; a difference warns, is recorded with the rule `selfCheckMiss`, and never causes a keep.

A keep restores every output the entry lists, the `.qcontrib`, and those file checks of the entry's read record that the module's trace does not hold, replays the entry's log, and writes the module's trace with the field `usageKeep`: the store identity (`store`), the control generation of the store's `ctl/cutoff`, and, if the compile loaded native code, the digest of this Lake (`lake`), since another Lake decides such a module again. A kept module has no `.qtrace` or `.qtimes`: only a compile of this build writes them, a keep removes the old outputs first (`Module.clearOutputArtifacts`) and restores only the entry's outputs (`Lake.Usage.outputParts`) and its `.qcontrib`, not the trace or the times that the entry holds, and no cache carries them, so a restore from Lake's cache removes them too (`Module.restoreContrib`). A generation means something only inside one store's control lineage, so Lake's trace reuse treats such a trace as stale when the store, the generation or the control's state changed: turning the cutoff off in the store undoes every keep at once, and a keep made under another store is no keep here. A store's `ctl/cutoff` gets its identity when it is created (a build creates a local store's on first use; `lake usage control init` creates one), and every later write keeps it; a control without one keeps nothing. A keep then publishes its outputs by input hash, as a compile's are: it checks each restored part against the SHA-256 the entry gives it, saves the parts to Lake's cache, and writes the local mapping and the remote write-back queue line (`LAKE_REMOTE_CACHE_QUEUE`), each with the field `usageKeep`; a part that differs publishes nothing for that module, with a verbose line saying why. In a build's `-o` outputs file, the line of such outputs has the field `usageKeep` (see [The Build's Commit](#the-builds-commit)), and so has the cache mapping that `lake cache add` or `lake cache get` makes of it. A mapping or a restored trace whose `usageKeep` is not the current store and generation is stale: the module goes to the decision again. Under `--no-build` Lake makes no decision. A module whose trace is up to date makes no decision either.

Before any reuse in a build (trace reuse, a cache restore, the service's action cache or the decision), Lake admits the toolchain, once, when the build starts: each file of the toolchain must still have the stamp (device, inode, size, modification and status-change times) it had when `lean --verify-toolchain` last checked its bytes against the toolchain's manifest, and the manifest must list each file of the toolchain's Lake. Lake runs that check itself when the toolchain has none newer than its manifest, and when a stamp changed but every file is still the same one (device and inode): a hard link, `chmod` or `touch` changes a stamp and no byte. If no byte changed, Lake says so in a warning and the build goes on. A file whose bytes changed, or one replaced by another file, turns off every reuse route for the build (each stale module compiles with the rule `toolchain-unverified`, naming the file), and the build publishes nothing, no store entry included, until `lean --verify-toolchain` passes. A warning names that file and that command. The build's checkpoints compare the toolchain with what it admitted (see [The Build's Commit](#the-builds-commit)). The build also compares the admitted compiler digest with the one Lake read when it started, because another build of Lean can take the toolchain's place while the build waits for the workspace's lock. If they differ, the toolchain is not admitted and Lake asks for the build to be run again.

With `-v`, `lake build` prints `Kept <module> (<N> questions hold)` or `Compiling <module>: <reason>` for each decision, e.g., `Compiling C: resolve Demo.helper: absent → N (def)`. With `LAKE_USAGE_DECISIONS=<file>`, it appends one JSON line per decision to that file (DECISION.json: `verdict`, `rule`, `question`, `old`, `new`, ...). A keep's line names the store entry (`entry`), the store that held it (`store`: `local` or `shared`), the build that wrote it (`writer`: the program, the build's id as that build's own decision lines name it, its commit if it had one, and the time) and how many recorded questions hold (`questions`). With `LAKE_USAGE_KEEP=off`, the build keeps no module: one that has stored compiles is compared with none of them and compiles, with the rule `keep-off`, and one whose trace is up to date is replayed as always. The store's `ctl/cutoff` stays as it is, so the next build without the variable keeps again. The build's own results get their store entries as always, so that a later build can keep them. Any other value but an empty one is an error.

If no later build reads the store, as after a grade in a machine of its own, set `LAKE_KEEP_ENTRIES=off` beside `LAKE_USAGE_KEEP=off`. The build then writes no store entry, neither for a result of the build service nor for a local compile. Where every result comes from the build service, the entries are the largest cost in Lake. The entries' self-check goes with them: the build prints no self-check warning and writes no `selfCheck` record to `LAKE_USAGE_DECISIONS`. A later build that keeps modules finds no entry of this build: unless an earlier build left one that holds, it compiles a module whose inputs changed once, with the rule `no-entry`, and can keep it after that. Lake refuses `LAKE_KEEP_ENTRIES=off` in a build that keeps modules, since that build needs the entries of earlier builds and one of the two settings is then a mistake. Any other value but an empty one is an error too. Neither variable is part of a key or of a compile's environment.

These commands make the same decision:

* `lake explain <module> [--json]` builds the module's imports as `lake build` would, decides, and prints the verdict line, or with `--json` the DECISION.json line. It writes nothing of the module.
* `lake decide --compile COMPILE.json [--entry ENTRY.json]... [--graph-record RECORD] [--part-digests FILE] [--store DIR|URL] --out DECISION.json` decides for the compile that COMPILE.json describes, against the store `DIR`, or the shared store at `URL` read through the local one (by default the store of the workspace in the current directory). With `--store`, it loads no workspace, and a store that has no `ctl/cutoff` naming its identity keeps nothing (`store-unreadable`). It keeps no `module` file with a workspace module below its imports that COMPILE.json does not name, since an import has that one privately (`binding`): `lake build` looks at that module's record. `--graph-record` checks the module's OneGraph record against COMPILE.json and the source bytes (rules `version`, `binding`); `--part-digests` gives the SHA-256 of the closure's parts, which the binding check takes instead of hashing them.
* `lake usage dump FILE` prints a `.qtrace`, a `.qcontrib` or a store entry for people; `lake usage identity --compile COMPILE.json` prints a compile identity.
* `lake usage audit sample --decisions FILE [--n N] [--seed S] [--json] [--report FILE]` audits the keeps of the build whose `LAKE_USAGE_DECISIONS` file is `FILE` (required), as a step of its own after that build, which never makes a `lake build` wait: it takes no lock (a check that builds nothing gathers each module's compile), each compile runs from copies of its inputs into `.lake/audit`, and when a build of the workspace starts, before a gather or during a compile, it stops (`interrupted`, exit 3). It samples the modules that build kept, whatever their traces say now, each with its decision record from `FILE`; `N` is by default max(32, ⌈2%⌉) of them (all when fewer) and `S` the SHA-256 of `FILE`. It takes the kept modules in the order `S` gives until it compared `N` of them (every kept module when fewer): a module that is stale or not comparable is reported, and the next in that order takes its place. Each module is bound to the build that kept it: its compile binding (its identity, the toolchain's githash and what it was handed of each import; no file path), computed again, must be the one its keep's record names (`compile`), and each input (its source, its imports' files, the files its compile observed, the libraries and plugins it loads) is staged by reading it once, checking it against that COMPILE.json or the entry's file checks, and writing those bytes; otherwise the module is stale, neither a difference nor a pass. A module whose fresh compile differs from its keep's store entry (the entry's blobs, never the files at its output paths; a source that Lean rejects differs too) is compiled twice more from clean, once from the same copies and once in the module's own place, whose inputs are checked before and after. When these two agree with each other on a file and differ there from the entry, and the first did not give the entry's file either, the wrong keep is confirmed, and the parts on which fresh compiles differ are named beside it: a part that is another one in every compile hides no wrong file. When they agree on no file that differs from the entry and differ from each other, also when one gives what the entry holds, or agree on a file that the first gave as the entry holds it, or reject the source alike where the first gave every file of the entry (a result that a fresh compile gives is no wrong keep), the module is nondeterministic and named (`nondeterministicModules`): its result depends on where it is compiled or on something its record does not name. When one gives no result, a build starts, or an input changed, the difference is not confirmed: the sample is `UNKNOWN`, no other module takes this one's place, and the line and the JSON keep the difference (`unconfirmed`, `unconfirmedModules`). A confirmed wrong keep disables the store's cutoff (exit 1, or 5 when the disable was not written); a nondeterministic one leaves it on (exit 6), and so does one confirmed on its messages alone (exit 7). A compile that failed over anything but its source, or a kept entry of another runtime, is not comparable. What the compiles print is compared with what the keep replays, as the part `messages`. A difference on the messages alone is confirmed by the same two compiles, `confirmed on messages alone`. It leaves the cutoff on, since a module that prints a date or a time looks the same as a wrong keep, but the module is named (`messagesConfirmed`) and the sample does not pass. A module that prints a clock or the path it runs in is nondeterministic. A keep whose messages cannot be read is compared on its files alone and named (`messagesNotCompared`), and a sample that would pass is `UNKNOWN` (exit 2) then: a keep whose messages are wrong would pass it. It prints `usage audit: N kept modules recompiled, D differ, S stale, X not comparable`, or, short of its full count, `usage audit: UNKNOWN: compared N of T kept modules (S stale, X not comparable, D differ)` and exits 2. A module that was compared and is not the same, or whose difference is not confirmed, gets a JSON line with its keep's DECISION.json record and each part's kept and fresh digests, and so does the summary (with `target`, the full count, `outsideLibs`, the keeps of no library of the workspace, and `notComparableModules` and `staleModules`, each module that was not comparable or stale with why), on stdout and appended to `FILE`. It exits 2 with `usage audit: UNKNOWN: …` when no kept module was found, fewer than the full count were compared, the messages of a keep were not compared, or the audit failed: no failure exits 1, which says that the cutoff is off.
  A file that several builds wrote gives one sample for each build. A line that cannot be read (torn, or of another version) is reported by its number: every readable keep is still compared, and no sample passes. Every keep counts: `outsideLibs` keeps, those of no library or executable of the workspace, are not comparable. Each keep is computed again on the route its line names (`route`), under the runtimes that this file's lines name, with no probe and no request. Each build's summary names the file by SHA-256 and size (`decisions`) and says whether the sample ran to its end (`complete`).
* `lake usage audit clean --commit SHA --manifest M...` compares every module that a cutoff build of `SHA` kept with a clean compile of the same identity: a clean `lake build` of the workspace (which must be at `SHA`; its store entries give the parts each compile made), or `--clean-manifest FILE`, an external builder's. A mismatch counts only when two more fresh compiles agree with each other and differ from the kept outputs, on the parts they made and where the clean compile differs too; it turns the cutoff off and exits 1, or exits 5 when the disable was not written. The parts on which the two agree decide first: a part on which fresh compiles differ is named beside a confirmed mismatch (`; nondeterministic: <parts>`) and hides no wrong part. A module whose fresh compiles differ from each other and confirm nothing, or whose clean compile gave the kept part, is nondeterministic: neither confirmed nor cleared, so the audit exits 6, not 0. With `--audit-run ID --target STORE --staging STORE`, the audit records its result as `ctl/audits/ID` in the target store, once (exit 6 also when it writes none; its lines say which).
* `lake usage audit ingest --evidence FILE --commit SHA --run RUN --attempt N --toolchain HASH` reads a merge-queue sample's evidence: it refuses evidence of another run, attempt, commit, toolchain or control generation, reads each kept entry from the store itself, and turns the cutoff off only on a mismatch that both fresh compiles agree on, also when they differ from each other on another part. Its lines and exits are those of `audit clean`.
* `lake usage control show|init|disable|enable` reads, creates, turns off and turns on the store's `ctl/cutoff`. Every write is conditional on the control it read and keeps the store's identity; `enable --audit-run ID` re-enables only on a clean audit's record that answers the disable in force, passes by its counts, and ran on another toolchain in a staging store of its own.

### The Shared Store

The store can have a shared backend: the `usage/v1` directory below the `usageEndpoint` of the `s3` cache service that `LAKE_REMOTE_CACHE` names, whose requests carry the token of `LAKE_CACHE_TOKEN_CMD`. A service without `usageEndpoint` has no shared store. A build reads entries, blobs (each checked against its SHA-256) and the control `ctl/cutoff` through the local store to the shared one, never writes it, and ends with `Kept <N> from the shared store` (with `UNKNOWN` and why when it could not read it). With no shared store, a `lake build -v` that decided a module ends with `Kept 0 from the shared store (no shared store)`. `--offline` reads the local store only. `lake cache usage-entries`, `usage-record`, `usage-fetch`, `usage-manifest` and `usage-gc` read and write it for the programs that do not build with Lake (see `lake cache help`).

`lake cache usage-gc` deletes the blobs that nothing has referenced for 7 days (`--unreferenced-for`): it marks each blob that no index, no entry an index names and no manifest younger than 30 days names (`gc/unreferenced/<sha256>`), and deletes it once the mark is older than the limit, only if the blob still has the generation and metageneration it listed. An entry of an older version, which no build uses, still holds the blobs it names while an index or such a manifest names it. A writer of this Lake that reuses a marked blob refreshes it first, which changes its generation or its metageneration (a shared refresh copies the blob onto itself, and Cloud Storage keeps the generation of such a copy and raises its metageneration); the mark holds both, so a refresh before a collection lists the blob starts the mark's time again, and one after fails the deletion's precondition. A mark that holds the generation alone, as an older Lake wrote it, counts as none. A writer of an older Lake, version-2 writers before this collection included, does not, so a blob that only such a writer reuses can go while it uses it: stop every such writer before collecting. It also deletes the manifests older than 30 days. Lake runs the same collection on the local store at a build's start, at most once a day (`--local` runs it at once), but not under `--no-build` or in a command that only fetches held files (see [Outputs the Service Holds](#outputs-the-service-holds)).

If an index, a manifest younger than 30 days or an entry that one of them names is missing, damaged or of an unknown version, the collection stops with an error before it marks or deletes anything. The error names the file and the one index (`idx/<identity>`) or manifest to remove to go on without it. Removing that one file is safe while builds and collections run: in the local store, a build that finds no index compiles the module and writes a new one; the shared store gets a new index only from the writer that publishes to it, since builds never write it. The blobs that only the removed file held are marked and stay 7 days. `lake cache clean` is not needed. A daily collection that stops does not count as the day's: `gc/last-run` stays as it was, and `gc/last-failure` keeps the error. For a day, each build prints that error and does not collect, unless a file that the error names has changed: removing the named one makes the next build collect. A failure that names no file (a listing that failed) is recorded with its cause and time like the others, and holds for a day: only a collection by hand that finishes clears it early. After a day the next build collects again. Any collection of the store that finishes, `lake cache usage-gc --local` included, removes `gc/last-failure`. A local collection first puts back the blobs that a collection killed mid-deletion left under `cas/<sha256>.gc-tomb`, and deletes a held entry's service record (`service/<entry>`) with the entry.

When `LAKE_REMOTE_CACHE` and `LAKE_CONFIG` are unset (a `LAKE_CONFIG` that names the file below, as a Lake process with these defaults passes it on, counts as unset, and Lake never reads that file by path), Lake defaults to the shared store of the build service's settings: `/etc/theorem/build-service/lake-usage.toml` (the configuration of the `lake-usage` service) and `/etc/theorem/build-service/storage-token.sh` (its token, unless `LAKE_CACHE_TOKEN_CMD` is set). It takes them only when each file, opened without following a symbolic link, is a regular file owned by root and not writable by its group or others, and each directory above it up to `/`, examined without following symbolic links, is too. Lake reads the configuration through the descriptor it checked, and checks the script again before each run of it as `/bin/bash --noprofile --norc <script>` (which does not stop `bash` from reading `BASH_ENV`: the caller's environment stays trusted). The script's token goes only to the hosts of the `lake-usage` service: a `--store URL` at another host gets no token, unless `LAKE_CACHE_TOKEN_CMD` is set. When a file is there but fails the check, Lake prints one line naming the path and why, and builds without the shared store. With both files there and no variable set, the `lake-usage.toml` configuration replaces the user's `~/.lake/config.toml`.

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

Set `LAKE_REMOTE_EXEC` to send Lean module compiles to a Remote Execution API service. Lake sends each
module compile through reclient's `rewrapper` with no local fallback. It verifies the worker's Lean
revision before accepting its outputs.

`rewrapper` needs a running `reproxy`. The first call of a command takes this user's proxy, or starts one
with `bootstrap`. The proxy outlives the command: no command stops it or waits for its end, and it ends by
itself after 3 hours without a call (`RBE_proxy_idle_timeout` sets another time). The commands of a user
share a proxy only if everything it has from its start is the same: the service, the instance, the
credentials helper, the certificate authority, the reclient programs, the namespaces, and its environment.
The proxy, and so the credentials helper, gets no variables but `PATH`, `HOME`, `USER`, `LOGNAME`,
`KUBECONFIG`, those of an HTTP proxy, `LAKE_REMOTE_EXEC`, `GCE_METADATA_HOST`, `BUILD_REMOTE_CONFIG_DIR`,
`BUILD_REMOTE_ROLE_RECORD`, and those that start with `RBE_`, `FLAG_`, `BUILD_SERVICE_`, `KUBERNETES_`,
`GOOGLE_`, `CLOUDSDK_`, `AWS_`, `SSL_CERT_`, `GRPC_` or `XDG_` (but not `XDG_SESSION_`). After 24 hours
new commands start a new proxy. A proxy that ends during an action costs a second attempt of that action.
So does a token that ends, if the credentials helper gave it without its expiry time (`expires`): the
proxy renews only a token whose expiry time it knows.

Both programs are written in Go, and each `rewrapper` lives for one call. Lake starts it with `GOGC=off`,
`GOMEMLIMIT=512MiB` and `GOMAXPROCS=2`, and the proxy with `GOGC=200`. A value of these variables in the
environment of the command replaces Lake's: `GOGC` for both (for the proxy only a number, since the proxy lives on
after the command and does not get `GOMEMLIMIT`), `GOMEMLIMIT` and `GOMAXPROCS` for `rewrapper`. If
`GOGC` or `GOMEMLIMIT` is set, Lake sets neither of the two for `rewrapper`. No action gets them.

A new proxy starts beside an old one that still runs in three cases: the old one is frozen, its token
ended and the credentials helper had given no expiry time, or it is 24 hours old. No new command uses the
old one, and it ends after 3 hours without a call. A frozen one stays until someone kills it.

The proxies are in `lake-re` under `XDG_RUNTIME_DIR`, else in `/tmp/lake-re-<user ID>`, which must be
a directory of this user with mode 700 (or 2700, as in a pod with `fsGroup`). If neither is one, each
command has a proxy of its own, stops it at its end, and prints a line with the reason.
In a proxy's directory, `r.pid` has its process ID. To stop it, send that process SIGTERM. Do so after a
login as another user of the service that changes only files below `HOME`: they do not count as
configuration, and the running proxy keeps the token of the old login. Each configuration has a directory
below `lake-re`. That of an old configuration stays there with its last proxy's logs. You can delete it
when no proxy runs in it.

The dependency scanner uses the proxy's private directory, even if the calling shell
sets `GOMA_TMP_DIR`. The directory is local to the client and does not affect the action key.
The reclient subprocesses do not hold the workspace build lock: only Lake publishes the outputs
they return, so an interrupted command does not leave its checkout locked by a service subprocess.

Lake asks for a worker of the standard memory class, or of the large one for a module in the project's list of
large-memory modules. An action that a worker's kernel kills for lack of memory runs again on a larger worker
(see [Memory on the Service](#memory-on-the-service)).

| Variable | Value |
| --- | --- |
| `LAKE_REMOTE_EXEC` | The service endpoint, `grpc://host:port` or `grpcs://host:port`. It turns service mode on. |
| `LAKE_REMOTE_EXEC_TOOLCHAIN` | `sha256:<hex>` of the toolchain image. Service mode requires it. With another name, such as a tag, nothing that the service makes is reused, and `lake build` warns of it. |
| `LAKE_REMOTE_EXEC_SYSROOT` | The Lean sysroot inside the image. The default is the real path of the local Lean's sysroot. |
| `LAKE_REMOTE_EXEC_CC` | The C compiler and linker of the native actions on the service. The default is `/usr/bin/cc`. |
| `LAKE_REMOTE_EXEC_PATH` | The `PATH` of the native actions. The default is `/theorem/llvm-bin:/usr/local/bin:/usr/bin:/bin`. |
| `LAKE_REMOTE_EXEC_TIMEOUT` | The longest time that one action can run on the service, in seconds, from 1 to 21600. The default is 3600. |
| `LAKE_REMOTE_EXEC_INSTANCE` | The service instance name. The default is `lean`. |
| `LAKE_REMOTE_EXEC_RECLIENT_DIR` | Directory containing `bootstrap`, `reproxy`, `rewrapper` and `remotetool`. Defaults to `/usr/local/lib/reclient`. `rewrapper` must support `--virtual_inputs_list_paths`. |
| `LAKE_REMOTE_EXEC_CREDENTIALS_HELPER` | Executable that supplies the service's identity token for TLS connections. |
| `LAKE_REMOTE_EXEC_CA_CERT` | Optional PEM file containing the service's TLS certificate authority. |
| `LAKE_REMOTE_EXEC_STATIC_LAUNCHER` | Lake's static `lake-launch` (built from `src/lake/launcher/lake-launch.c`), which starts every remote Lean action with exactly the variables Lake requested and writes the compile's messages and the hashes of its outputs. Defaults to `bin/lake-launch` beside the running `lake`; without one, Lake sends no compile to the service and says why before it sends any action. Lake does not read `LAKE_REMOTE_EXEC_LAUNCHER`, which images set for older Lakes; with `-v` it says once that it ignores it. |
| `LAKE_REMOTE_EXEC_LARGE_MODULES` | Optional project file with one module name per line. A listed module starts on a large worker, so that the service does not first run it on a standard worker that is too small (see [Memory on the Service](#memory-on-the-service)). All others start on a standard worker. |
| `LAKE_REMOTE_EXEC_MAX_MEMORY` | The largest class of worker that Lake sends an action to because a smaller worker had too little memory for it: `std` (no second run), `large` or `xlarge` (the default). Set it to the largest class that your service has. |
| `LAKE_REMOTE_EXEC_WORKER_WAIT` | The longest time that Lake gives the first worker of such a larger class to start, in seconds, from 1 to 21600. The default is 600. Lake ends its request 15 seconds after that time. |
| `LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT` | How long an action whose worker did not find an input waits before Lake sends it the last time, in seconds, from 1 to 21600. The default is 310: the service's frontend trusts its own answer that the store holds a blob for 300 seconds. All actions that fail so within one wait share it (see [Inputs That the Service Lost](#inputs-that-the-service-lost)). |
| `LAKE_REMOTE_EXEC_MAX_REQUESTS` | How many requests to the service one Lake process has out at once, from 1 to 10000. The default is 256 (see [Requests at Once](#requests-at-once)). |
| `LAKE_REMOTE_EXEC_SKIP_CACHE` | `1` skips the service's action-cache lookup. |
| `LAKE_REMOTE_EXEC_LAZY` | `1` leaves outputs on the service until a local step needs them. Unset or `0` fetches all outputs. |
| `LAKE_REMOTE_EXEC_FALLBACK` | `fail` (default) or `wait` for an unavailable service. Neither runs a local compile. |
| `LAKE_REMOTE_EXEC_PROXY_DIR` | Directory for this user's proxies instead of the default place. An absolute path of at most 72 bytes to a directory with mode 700 or 2700. `own` gives each command a proxy of its own, which has all variables of the command and ends with it. A build that calls the service then takes about 2.5 s longer. |
| `LAKE_REMOTE_EXEC_STAGING_DIR` | An existing directory in which each Lake session stages its requests and keeps the files that came with them, instead of `TMPDIR` (see [Outputs the Service Holds](#outputs-the-service-holds)). A directory that is not there, or in which Lake cannot make one, is an error. |
| `LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR` | Directory for the logs of each build's calls. The file `reproxy.socket` in a build's directory names the socket of its proxy, whose own log is beside that socket. When set, Lake also logs the wrapper path and SHA-256 for each launch and the size of each fetched file. |
| `LEAN_REMOTE_CLIENT_LABEL` | Optional per-action caller label in Remote Execution request metadata. It does not affect action keys. |
| `LAKE_REMOTE_EXEC_LOG` | A file. Lake appends one JSON line to it for each module of the build, and for each C object and shared library of a native action (see [Native Code on the Service](#native-code-on-the-service)). A shared library that stays on this machine, and a C object or shared library whose input failed, write no line (see [The Log](#the-log)). |

Set `LAKE_REMOTE_CACHE` to opt in to shared artifact bucket reads, with or without service mode.
Service mode does not queue writes to that bucket.

Lake runs at most as many commands at once as Lean's task pool has workers (`LEAN_NUM_THREADS`): each command takes a build slot. Once a build sends a request to the service or reads a remote cache, a job that waits for a slot lends its worker to the task pool, so that the pool can start other jobs meanwhile. `LAKE_MAX_LENT_SLOT_WAITS` sets how many jobs can wait that way at once: a whole number, 1024 by default. A job beyond them waits holding its worker. A value that is not a whole number gives the default.

### Requests at Once

One Lake process has at most `LAKE_REMOTE_EXEC_MAX_REQUESTS` requests to the service out at once: 256 by default. Each of them holds a `rewrapper` or `remotetool` process on this machine until the service answers, and Lake sends an action for each module whose imports are ready, whatever the number of processors. A request that waits for its turn starts no process. The outputs of a finished action are fetched before the actions that wait.

A higher number lets a wide build use more workers of the service at once, and costs the memory of that many processes. Three limits:

* The number holds for each Lake process. Three builds at once can have three times as many requests out.
* The compiles of `lake usage audit` are not counted. It runs one at a time.
* An action that waits for a worker keeps its turn. That includes the wait for the first worker of a larger class (`LAKE_REMOTE_EXEC_WORKER_WAIT`).

### Inputs That the Service Lost

Before each action, the proxy asks the store about every input of the action, the Directory messages of its input root included, and uploads each one that the store lacks. The service's frontend can still answer that the store holds a blob that the store no longer has, for up to 300 seconds after it last asked the store. A worker that then lays out the inputs answers `FAILED_PRECONDITION` or `NOT_FOUND` with Buildbarn's words for a blob that is not there (`Object not found`, `Failed to replicate blob`, `Failed to initialize directory`, `Failed to obtain input`) or a `MISSING` violation. Lake reads this only in the service's status of the call (the action log's `REMOTE_ERROR` message), never in the output of the action's command, and there only the first code (`rpc error: code = X desc = ...`) and the words after it. A code or such words later in the text, for example in a path, do not count, nor does a status whose text begins with `Failed to store` (an output of a command that ran).

Lake sends such an action again at once. If that fails the same way, the action waits until `LAKE_REMOTE_EXEC_INPUT_LOSS_WAIT` seconds (310 by default) have passed since its first such answer, without its turn, and Lake then sends it the last time, when the frontend asks the store again and the proxy uploads what the store lacks. Actions that fail so at about one time share one wait: an action takes the wait that runs if that wait ends late enough for it, else a new wait starts that ends at the next whole five seconds after the action's own end. Many actions that lose one shared blob together thus wait once, not once each. When no wait runs, the action that starts one says so in one line on standard error: what it waits for, and that the build's other actions go on (`info: <target>: a worker of the build service did not find an input of the action, ...`). The wait holds no build worker, so the build's other actions do go on meanwhile; a build that stops after a failure (`--fail-fast`) stops the wait too. An action that fails so the last time fails its job for the service: the service gave no result, so the compile did not fail. When every failure of a build is of this kind or a service that did not answer, `lake build` exits with code 75. Every other status fails the module, with exit code 1 as before: `INTERNAL`, `UNKNOWN` (for example when the command's own code replaced its output folder with a file) and `NOT_FOUND` without the words of a lost input among them. A lost input that the request names by digest (an output of another action) is made again instead (see [Outputs the Service Holds](#outputs-the-service-holds)).

### Outputs the Service Holds

Lake passes `--download_outputs=false` to `rewrapper` and records output digests from the reclient action log. What comes with the run (`--download_regex`) depends on the setting `LAKE_REMOTE_EXEC_LAZY`. With `=1`, the record files of a compile come with it, which Lake reads for every result, and a held output is fetched when a local step needs it. With `=0`, where the build puts every part of a module in place, the module's own compile asks for all of its parts as well: they come over the connection that the proxy holds to the store, so a module whose result the service has starts one process in all, and none for each part. If `rewrapper` cannot fetch something that was to come with the run, Lake sends the request once more without it. A promotion, a replay and every other request keep the records alone. The set of files is no part of the action's key, so a result that one build stored another takes from the action cache whatever it asks to come with the run.

A file that came with a run waits in a directory of this Lake session (`lake-re-run-files.<pid>.<n>.<random>.tmp`, with a lock file beside it), one file for each, never in memory. Each request is staged in that directory too: its inputs, which Lake writes, renames and removes for each request. Lake checks the bytes of a file that came with a run against the digest of the action's result at the moment it moves it into the build folder, which is the one way a file enters it, and a file that fails the check or is gone is fetched instead. The session removes the directory when it ends; a session that starts removes those of sessions that ended without it, whose lock it can take, as after a kill. What waits at once follows the requests out at once (`LAKE_REMOTE_EXEC_MAX_REQUESTS`), not the size of the build. The directory also holds one copy of `lake-launch`, checked against its digest, which every compile of the session stages by a hard link.

The directory is in `LAKE_REMOTE_EXEC_STAGING_DIR` when that is set, else in `TMPDIR` (by default `/tmp`). Set it to a fast local disk when `TMPDIR` is a slow one. A sandbox such as gVisor reaches a pod's volumes through 9p, where each of these file calls waits for the ones before it: with a stand-in for the service (3,421 modules that it had, gVisor, 8 processors), a build took 96 s with the directory on such a volume and 52 s with it on the sandbox's own root file system. A file that came with a run then goes into the build folder by a copy.

For an output that does not come with the run, Lake uses `remotetool`, and checks each file against the recorded digest. Such a fetch runs once more, after a second, unless the service says that it has no such blob (`NOT_FOUND`, which the producer's rerun answers) or does not answer (`UNAVAILABLE`, which the session's policy for an outage answers). One fetch has 300 s, over the 30 s that `remotetool` gives each of its own calls to the store: a fetch that hangs would hold a request of the build and every reader of that output.

A trace needs Lake's hash of each output, also of one that stays on the service. `lake-launch` writes these hashes on the worker, each beside the SHA-256 and size of the bytes it hashed, and the file comes with the run. Lake takes a hash only if the SHA-256 and size are those that the service recorded for the output. For any other output, and for each native output, it asks the service to hash the file (`<module>:hashes`). The summary line does not count these actions. If such an action is unavailable or times out, Lake can fetch and verify the outputs and hash them locally without running the compiler locally.

If a build cannot recover a recorded output by running its producer again, Lake stops using that record. Before it reuses the same record, it checks that the service can supply every output. A read-only command cannot do this repair.

The service can lose an output that only it holds. A build that sends an action, or that decides to keep a module, therefore asks a worker for the held outputs that its kept modules stand on (`held-presence:hashes`, past the action cache, up to 256 outputs in one action and 8 actions at once). The questions start with the build's first action and run beside it. A build does not wait for the answers one module at a time. It hands a kept module out at once, and Lake commits and reports a result only after each of its kept modules has an answer from this build.

A build whose modules are all up to date asks nothing, and `--no-build` counts them as up to date too. If the service lost an output since the last build, the next command that reads the output finds that out.

If the service names an output as lost, gives it another hash, or gives no answer, Lake discards what the build made since its last checkpoint and starts the build over, once, without those kept modules. The second pass waits for each answer. A lost output also retires its store entry, so that no later build tries it again. Lake does the same when the build itself needs a lost output of a kept module. After an outage the entry stays good for the next build.

Lake does not check that an output's path holds a regular file before it reads it. If a person or a tool puts a FIFO there, a build with `LAKE_REMOTE_EXEC_LAZY=1` can wait for it for ever.

These commands fetch held files they need:

* `lake build` and `lake query` fetch explicitly named module output files (`:olean`, `:olean.server`, `:olean.private`, `:ilean`, `:ir`, `:ir.sig`, `:c`, `:bc`, and `:ltar`). The archive facet fetches the files it packs. A target that returns only build metadata does not fetch those files.
* `lake setup-file` and `lake lean` fetch the file's transitive import artifacts. `lake setup-file` uses the editor's header when supplied. With `--no-build --no-cache`, it can still fetch a held file when the Lake cache folder has the runtime of an earlier build (see below), but it cannot rebuild one the service lost.
* `lake env lean` fetches the transitive import artifacts of arguments that name existing `.lean` files, also when a wrapper runs Lean (`lake env timeout 600 lean X.lean`): Lake fetches when an argument before the first `.lean` argument names a program called `lean`. `lake env` with another command fetches nothing.
* A launcher for standalone `lean FILE.lean` can run `lake fetch-imports FILE.lean` to fetch the file's transitive import artifacts before starting Lean.
* `lake serve` fetches held `.ilean` files before starting the language server. `lake shake` and builtin `lake lint` fetch the import artifacts they load.
* `lake pack` and `lake upload` fetch the held files of the package's modules before archiving it. They do not fetch a C object or shared library that only the service holds: the archive lacks it, with no warning. To archive these too, first build them with `LAKE_REMOTE_EXEC_LAZY=0`. Without `LAKE_REMOTE_EXEC`, both commands archive the build directory as it is, also when the service holds some of its files. The functions `Package.pack` and `Package.uploadRelease`, which a script can call, archive the build directory as it is and fetch nothing. After a change of the toolchain, run `lake build` before `lake pack` or `lake upload`: a module whose trace no build of this Lake wrote, and whose files are not all in the build directory, makes both exit 1 with the name of the missing file and of the build to run. A build that was stopped can leave a module with no trace and only some of its files: if the `.olean` or the `.ilean` file is there and another file is not, both exit 1 in the same way. If the module no longer compiles, delete its `.trace`, `.olean` and `.ilean` files: the package is then archived without them. A module that has none of these three files, as one that was never built, does not stop them, nor does one whose source is gone: as in upstream Lake, the archive holds the build directory as it is.

`lake fetch-imports`, `lake env`, `lake serve`, `lake pack`, `lake upload` and the fetch step of `lake shake` do not run build actions. Plain `lake shake` first checks that the default targets are up to date. These readers fetch and verify held files without promoting inputs, running a producer, changing saved traces or service records, or collecting the local usage store.

When the service lost a held file, a reader does not run the file's producer again: it fails, and leaves the record and the trace as they are. When the build service loses the output of a module that is up to date, a reader of that file fails and names a `lake build` command for each part of the module that it reads, such as `lake build +Module:olean`. Run all of them (for a file without `module` it is one): for a `module` file the first one alone does not repair a lost part, and the error can name parts that were not lost. A plain `lake build` does not repair it.

When a fetched file's bytes do not have the digest or the Lake hash that the module's trace records, the command fails with an error that names the module. A build also removes that trace, so that the next build sends the module again and takes the hash of the bytes; a reader and `--no-build` leave it.

A service compile takes a held import by its digest, so Lake does not read the import's file in the build directory then. If another process puts a damaged file there during a build, that build does not report it. The importer's result is right, because the service used the bytes with the recorded digest. The next build that reads the file finds the damage.

A failed reader names the missing files and the builds to run next, such as `lake build +T.B:olean`.
The `+` selects the module even if a library, executable or package has the same name. An explicit
file target can link a verified cache entry, fetch a held file, or rerun its producer if necessary.
`lake serve` stops before starting the language server if a required file cannot be fetched.

`lake setup-file`, `lake lean` and builtin `lake lint` build the imports that they read. With `--no-build`, a build can fetch a held file but cannot run its producer again. Such a build does not ask the service for its runtime: it takes the one that an earlier build recorded in the Lake cache folder. Without that record (for example with a new `LAKE_CACHE_DIR`), no module that the service compiled counts as up to date: the command fetches nothing and exits with code 3. Run a build without `--no-build` first. A cache-enabled build uses a cached file only if it matches the record's digest; otherwise it fetches the file from the service.

For workspace imports whose `.olean` files are held, `lake env` and `lake shake` use source headers to discover the import closure. If an edited header omits imports from an existing `.olean`, Lake can discover those imports from the fetched file.

The builds that supply `lake check` and `lake comparator` exports use eager outputs. A panic ends the build process, the exporter and the checkers (`LEAN_ABORT_ON_PANIC`); a module's compile gets that variable only if you set it, so that these commands use what `lake build` made. Their usual sandbox builds locally, without service mode. With `--inadvisably-no-sandbox`, a build in service mode can fetch files recorded in current traces.

Lake cannot detect arbitrary reads of build paths by scripts and test drivers. Set `LAKE_REMOTE_EXEC_LAZY=0` when building targets whose outputs such a program reads. An eager build can fetch missing outputs from a current service record without running the compile action again, including under `--no-build`.

### Native Code on the Service

Besides the action of each Lean module, the service runs three native actions:

* `CCompile` compiles the C file of a module to an object (the facets `c.o.export` and `c.o.noexport`).
* `LinkShared` links the shared library of a module (the facet `dynlib`, which Lean loads as a plugin).
* `LinkSharedLibrary` links the shared library of a library (the facet `shared`).

These actions run `LAKE_REMOTE_EXEC_CC` with `LAKE_REMOTE_EXEC_PATH` as `PATH` and use the headers and libraries of `LAKE_REMOTE_EXEC_SYSROOT`. A compile searches its `include`, and a link its `lib/lean` and `lib`. Lake does not run a local C compiler or linker for these actions. The plain-cache lookup can run a local C compiler to identify it, as described below.

A C object or shared library whose trace has the service's key and record, and is up to date, is used as it is. Its line has the result `local-cache`. A C object or shared library that a local build made has no record, and its trace has the local key. While that trace is up to date, Lake uses it as it is under `--no-build` and while the build does not use the service (the service does not answer, is refused, or runs another Lean). Its line then has the result `local-cache`, with `action` and `outputs` `null`. Later in the same build, Lake runs its action on the service only when an action on the service takes the file as an input (see [Inputs of Service Actions](#inputs-of-service-actions)). When the build uses the service, the file is not up to date under the service's key: its job sends its action to the service and writes the service's file over the local one, so that the other jobs of the build take the service's file. Its line has the result of that run.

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

Each `rewrapper` compile runs in `w` in a private action root. Lake uses the neutral paths `src/<module>.lean` for the source (staged from the text that Lake hashed for the module's key, not read again from the checkout), `setup/<module>.json` for its setup, and `lib/<package>/` and `ir/<package>/` for module artifacts. `input_file` and `input_dir` targets in the module's `needs` contribute their traced files and directories at package-relative paths, and again below `src/` at their paths relative to the library's `srcDir`, so a module that finds a file from its own file name (the compile's file name less the module's path) reaches it as it does in the checkout. A file below `srcDir` whose two paths are the same, or that is the module's own source, is staged once; two different files at one path make the compile fail, as does a declared file other than the module's source at `src/<module>.lean`.

Lake supplies held imports and eligible native inputs by digest and executable bit in `--virtual_inputs_list_paths`. It stages checked shared-cache outputs by path, as it does eligible local shared libraries and the files produced by `leanir`. Files recovered for staging are pinned so a replacement at the original path cannot change the staged input. If a staged file's bytes do not match the digest that Lake checked, the action fails and Lake does not send it again.

When the service lacks an input that Lake sent by digest, Lake sends the consuming action again. A module's compile then takes the missing import output by path if Lake verifies its bytes in the build directory or in its cache, together with each other output of the same import module that it took by digest and that Lake can verify the same way, since one action made them all and reclient names only the first missing input; reclient uploads only the ones that the service lacks. A plugin or shared library that the module takes by digest, and that no job of this build makes on the service, goes by path too if the file there has the recorded digest; else the action fails. Other requests keep their inputs by digest. For a named input that the action cannot take by path, Lake replays its producer past the action cache first. If the answer then names another missing input that no earlier resend recovered, Lake recovers it and sends the action again, at most once for each input taken by digest; an answer that names a recovered input again fails the action with the service's error. In lazy mode an import's outputs are usually only on the service, so Lake replays their producer.

A module, C object or shared library built outside service mode has no service record. A module restored from an `.ltar` archive has no record either. A module that the reuse decision kept has the record of the service compile that made its entry, if a service compile made it and the record names the entry's bytes. Lake writes that record into the module's trace and its mapping in the Lake cache, and does not queue the module for the shared cache, as it queues no output of a service compile: another machine compiles the module on the service or keeps it by its own usage store. Before an action on the service takes such an output as an input, Lake promotes it, unless the module has the shared-cache mark or the native lookup restored the output:

1. Lake promotes the inputs of that output first, by the same rule.
2. Where the package writes the artifact cache, Lake takes the lock of the output's input and looks in the Lake cache again (see [Artifact Cache: One Build per Input](#artifact-cache-one-build-per-input)). If another Lake process promoted the output meanwhile, Lake restores that promotion from the cache, and the promotion ends here.
3. Lake runs the output's own action on the service. The service can answer from its cache when another machine ran the same action.
4. Lake writes the service's files over the local files.
5. For outputs that Lake can reuse, it writes the service's record into the trace and, when the package writes the Lake cache, into the cache entry. Lake then releases the lock.

When the source of a module changed after Lake hashed it, the module's promotion writes nothing after step 2, and the action that needed the module fails with the code `request` and the message `source file was modified during the build`. The next build compiles the current source.

One promotion serves every job of the build that needs the output. The promoted target keeps its own log line. A current C object or shared library without a record normally goes to the service in its own job when the build needs a service output (see [Native Code on the Service](#native-code-on-the-service)).

A module restored from a checked `LAKE_REMOTE_CACHE` entry carries the shared-cache mark (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). Lake does not compile that module on the service, and promotes it only when a promotion of this build changed one of its imports, plugins or dynamic libraries. An importer stages its restored `.olean` and other required files by path, and `CCompile` stages its restored `.c` by path.

A module's build request settles up to 16 of its imports at once. Shared imports still have one promotion, and another module can use each promotion as soon as it finishes; it does not wait for the rest of that request's imports. A promotion removes the module's old `.ltar` archive instead of repacking it immediately. A build with `-o` still packs its recorded outputs, and an explicit `:ltar` target or a cache push packs an archive when it needs one.

Lake tries the reuse decision before sending a module. A successful keep records `kept` and sends no
compile action. Under `--no-build`, Lake can reuse existing outputs or fetch held files, but it
cannot run their producers.

A service compile requests a read record and passes `--qtrace`, `--qcontrib`, `--qtimes` and
`--qtrace-identity` with the module's compile identity. Lake checks the observed reads before
publishing the compile as a reuse candidate.

Lake uses a module with no service record and no archive mark as it is, with the result `local-cache`: it replays an up-to-date trace, or else restores the outputs from a Lake cache entry that is no archive. It promotes the module only when a service action takes it as an input.

The service can write other bytes than the module had. A promotion can therefore change an import of a module that this build already replayed, restored or kept. When a service action takes that module, Lake first compares the imports, plugins and dynamic libraries that the module was built with against the promoted ones. If one differs, Lake promotes the module too, even if it has a service record or came from the shared cache, and the build fails if the module does not compile against them. A module that no service action takes keeps its outputs in this build, and the next build builds it again on the service. The service builds C objects and shared libraries with `LAKE_REMOTE_EXEC_CC`, which can also write other bytes than the C compiler of this machine.

`LAKE_RETRACE_VERIFY=true` compares successful retraces and reused export summaries with empty-state recursion from the same promoted snapshot, including trace structure, modification times and artifact paths. A mismatch fails the build. With `-v`, `LAKE_RETRACE_TRACE=true` records current-thread CPU time, snapshot and publication overhead, memo hits and retained-state accounting.

An unavailable service during promotion follows the same policy as an unavailable service during the consuming action. Under `--no-build`, Lake submits no promotion.

Matching action digests across machines requires matching command, platform properties and input contents. In particular, set the same `LAKE_REMOTE_EXEC_SYSROOT`, `LAKE_REMOTE_EXEC_TOOLCHAIN`, `LAKE_REMOTE_EXEC_CC`, `LAKE_REMOTE_EXEC_PATH` and `LAKE_REMOTE_EXEC_TIMEOUT`. A shared library supplied by path contributes its bytes to the action.

### The Timeout

`LAKE_REMOTE_EXEC_TIMEOUT` sets the longest time that one action can run on the service, in seconds. Lake reads it only when `LAKE_REMOTE_EXEC` is set. Lake removes white space at both ends of the value. The value must then be a whole number from 1 to 21600, written with the digits 0 to 9 only. An unset or empty value gives the default, 3600. Any other value stops Lake with an error when it reads its environment, before it builds anything.

Each request carries the value, so the value is part of the digest of the action. A value other than 3600 is also part of the trace of each module, and of each C object and shared library of a native action. So a change of the value makes each of them out of date, as a change of its source does. With the default, the traces are the same as outside service mode.

### Memory on the Service

The service has workers of several memory classes: `std`, `large` and, for Lean modules only, `xlarge`. When the kernel of a worker kills a process of an action because the worker has no more memory, Lake sends the same action to a worker of the next larger class. For a module or a native action it says so on standard error. No other failure is sent again. If the action does not fit the largest class, the target fails, and the error of a module says to split it.

Lake reads the cause from the answer that the service stores with a failed action, not from the exit code. If it cannot read that answer after a signal ended the action, the target fails with the exit code of the action, and a line says that the cause is not known.

The class is not part of any trace, cache key or store entry, so a checkout that finds the outputs in the Lake cache or in a shared cache sends nothing. The Lake cache directory also remembers which class the last such action of a target needed, so the same action starts there when this machine sends it again. A changed action, for example after an edit of the module, starts at the first class again. So does every action on another machine, because Lake does not ask the service for a result of a larger class in advance. To avoid that for a module, name it in `LAKE_REMOTE_EXEC_LARGE_MODULES`.

A service can have no worker of the larger class. Then it refuses the action, or it holds the action until a worker starts. So before Lake sends the first action to a larger class, it sends one there that only prints the version of Lean, once for each class and Lake command. Meanwhile it prints one line on standard error:

```
info: waiting for a build service worker of class large, at most 600 seconds (LAKE_REMOTE_EXEC_WORKER_WAIT)
```

The wait can take minutes in the first build after an idle time, when the service must start a machine for the class. The action itself has 15 seconds to run, and the client counts them and the wait together: a wait that ends without a worker takes 615 seconds with the default. If the service refuses the action, or no worker takes it within the time, each target that needs the class fails at once. The error names the target, the class, the kills before and the answer of the service. For some minutes after its start, a scheduler refuses a class without workers with the code `UNAVAILABLE`. Lake knows this refusal by its text and does not take it for a service that does not answer. If `LAKE_REMOTE_EXEC_MAX_MEMORY` does not allow the class, Lake does not ask. Lake also asks before it sends an action that needed the class before, even when the service still has the result of that action. So if the build directory and the Lake cache have lost the outputs of such a target and the class has no worker, the target fails. It builds again when a worker of the class is up.

After that check, an action can still wait while all workers of the class are in use. Lake ends the wait and the run together 30 seconds after `LAKE_REMOTE_EXEC_TIMEOUT`, counted from the start of the request.

The workers of all classes must run the same Lean runtime (the same `lean --runtime-digest`). Otherwise a larger worker refuses an action that a standard worker could not finish, and Lake compiles the module again in each build.

When the service has lost an output, Lake can only get it back from the same action on the same class. If the first run needed a larger class than the run that replaces it, or the other way round, the target fails once, and the next build compiles it.

### When the Service Does Not Answer

`LAKE_REMOTE_EXEC_FALLBACK=fail` (the default) fails the target if the service remains unavailable after recovery attempts. `wait` keeps waiting for the service instead. Neither policy compiles the target locally.

Lake reads that the service did not answer (`UNAVAILABLE`), and every other code of a failed call, from the first gRPC status in its message (`rpc error: code = X desc = ...`). A code later in the text, for example in the path of a module's file, does not count. In a message with no status, which is the client's own text, the names of the codes count only outside quoted texts and words that hold a `/`, since these are paths.

A compile rejected by the service is a build failure. So is a compiler that the disk limit of the sandbox killed: Lake reports its exit code and standard error. The action deadline still applies.

### Another Lean on the Service

A verified compiler revision mismatch fails targets that need the service with `toolchain-mismatch`. It is not retried. The build can exit with code 75 if its failures are all mismatches or service unavailability. If Lake cannot verify the worker's revision, it refuses the service rather than using its outputs.

### The Log

Lake appends a JSON line to `LAKE_REMOTE_EXEC_LOG` for each module and for C objects and shared libraries of native actions. The line includes `target`, `result`, `action`, `outputs` and `exitCode`. The separate reclient action log records execution and download details.

A build that starts over without some kept modules (see [Outputs the Service Holds](#outputs-the-service-holds)) can write a module's line in both passes. The last line of a module describes the outputs that the build left.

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

One test is a route-lake check: `TestRouteLakeStockReferenceReplay`. The stock release with the same
compiler, which only a Lake-only release has, builds a small tree on the test's service through
reclient. Then the Lake under test, run from its own root, must take over what the stock left: in
the stock's work tree and in a new checkout it sends no module action and leaves the stock's bytes;
after an edit that a module does not read, it keeps that module; after a change of a value that the
module reads, it compiles it; and against a service that holds nothing, it sends the stock's own
actions. Its inputs are `C_SOURCE_REFERENCE_SYSROOT` (that release's root),
`C_SOURCE_REFERENCE_LAKE` (its `bin/lake`), and the pins `C_SOURCE_REFERENCE_LEAN_GITHASH`,
`C_SOURCE_REFERENCE_LEAN_SHA256` and `C_SOURCE_REFERENCE_LIBLAKE_SHA256`. With none of them set,
the runner and the test report the check as not applicable: a compiler release has no stock
release with its compiler. With any of them set, the test runs and fails on a missing one. The
stock Lake runs with its own root as `LEAN_SYSROOT`, and every build names that root as the
service's (`LAKE_REMOTE_EXEC_SYSROOT`), as the build service's toolchain entry does. A stock Lake
given another root's `LEAN_SYSROOT` probes the `lean` of one root with the libraries of the other,
so it pins another runtime, and every one of its actions differs from those of the Lake under test.
The check runs twice, each time on a service of its own: with `LAKE_USAGE_FULL_TRACE=1`, so that
each compile also returns its question trace and the check compares it, and with
`LAKE_USAGE_FULL_TRACE=0`, as an ordinary build runs. The setting is part of each compile's
command, so the two runs check different actions, and the test fails if they do not.

| Result | Meaning |
| --- | --- |
| `executed` | The service ran the action for this build. A compile that failed there has an `exitCode` other than 0. |
| `cached` | The cache of the service gave the result of the same action. `exitCode` is as for `executed`. |
| `timeout` | The service answered `TIMEOUT`: the action ran longer than `LAKE_REMOTE_EXEC_TIMEOUT`. |
| `local-cache` | Lake replayed a current trace or restored outputs from the local artifact cache. `action` and `outputs` describe the service record when there is one; otherwise they are `null`. |
| `stamp` | The outputs stamp found the module's outputs up to date. Lake checks it before any other check of service mode (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). `action` and `outputs` are as for `local-cache`, and `exitCode` is `null`. |
| `kept` | The reuse decision kept an earlier compile's outputs. `action` and `outputs` are as for `local-cache`, and `exitCode` is `null`. |
| `bucket` | Lake restored a checked mapping from `LAKE_REMOTE_CACHE`. A mapping already in the Lake cache gives `local-cache`, even if it still needs to download files. |
| `import-failed` | The job of a direct import of the module failed. Besides `kind`, `target` and `result`, the line sets only `wallMs` and `startMs`; every other field is `null`. |
| `error` | The job failed for the cause in `code`. |

A compiler exit other than zero fails the target. The `limits` field is `null`. An action that ran again on a larger worker has one line, which describes its last run. An `error` line can describe a failure after the service action, such as a failed output save.

The `code` of an `error` line is the code of the service as it sent it (for example `INTERNAL`, `NOT_FOUND`, `INVALID`, `PERMISSION_DENIED`, `UNAUTHENTICATED`, or any other text), or one of these codes:

| Code | Cause |
| --- | --- |
| `UNAVAILABLE` | The service remained unavailable under `fail`. |
| `toolchain-mismatch` | The service verified a different Lean revision. |
| `toolchain-unverified` | The service is refused. |
| `undeclared-output` | The service gave an output that the target does not have: for `lean`, a file that is none of the module's outputs (see `outputs` above); for `c` and `shared`, any file but the action's one output. |
| `materialize` | Lake could not fetch, verify, save or restore an output, or publish its trace. A digest mismatch during a save requires a verified refetch. |
| `malformed-result` | Lake could not read the action result. |
| `request` | Lake could not make the request, for example for a plugin or shared library with no path in the input root, or for a name in the input root that would be absolute or have a `..` component, which a module's or a package's name can make (see [Native Code on the Service](#native-code-on-the-service)), or the promotion of an input failed, or Lake could not stage or send the request (for example, a staged file whose bytes do not match the digest that Lake checked). |
| `setup` | The setup of the module failed for a cause other than an import: its header, its source, a `needs` target, or a native dependency. |
| `no-build` | The target needs a build, and `--no-build` is set. |
| `canceled` | `--fail-fast` stopped the job, or the job had not ended when the build started over. |
| `source-changed` | The source of the module changed during the build. |
| `out-of-memory` | A worker's kernel killed the action for lack of memory, and there is no larger worker for it (see [Memory on the Service](#memory-on-the-service)). |
| `runtime` | The build could pin no Lean runtime of the service's workers, or the compile or its replay ran under another runtime than the pinned one. |
| `compiler` | The returned `.olean` has the stamp of another build of Lean. |

These write no line:

* an invalid setting such as `LAKE_REMOTE_EXEC_TIMEOUT`, which stops Lake before the build
* the file that `lake lean` runs, because it is not a module of the build (its imports write their lines)
* a C object or shared library whose input failed (the job of that input reports the cause: in its line when it writes one, else in its log)
* the targets that stay on this machine (see [Native Code on the Service](#native-code-on-the-service))
* the promotion of an input (the promoted target keeps its one line)
* a run of a module's action that Lake sends again for a lost output from a job other than the module's own (the module keeps its one line; when the module's own job sends it, that line has the run's result)

Some information of a service-mode build must show at once, and is no entry in the log of a job, which fails a build with `--iofail`: that Lake waits for the service, for a worker of a larger class or for another fetch of a build archive, that an action ran again on a larger worker, that the service could not be reached and its last recorded runtime is used, that a command starts a `reproxy` of its own, and each launch when a directory for the logs is set. Lake prints it on standard error. `-q` and `--log-level=warning` hide it, as they hide the information in the logs of jobs.

At the end of a service-mode build, unless `-q` (`--quiet`) is set, Lake prints the retry count before the completion or failure report:

```
lake: retries: <r>
```

After that report, Lake prints these two lines:

```
lake: remote: <state>; <c> cached (<m> from manifest), <e> executed, <l> local; other actions: <c> cached, <e> executed, <l> local[; hash actions: <c> cached, <e> executed]
lake: usage: <e> executed, <c> cached, <l> local, <k> kept[, <p> promoted]
```

The first counts are for Lean modules; the other actions are C objects and shared libraries. A hash action makes no output: it hashes outputs that stay on the service, either because Lake needs the hash of one whose hash did not come with the action that made it, or to check that the outputs of kept modules are still there. A build with none omits that part. Only this count shows hash actions: they write no line in `LAKE_REMOTE_EXEC_LOG`. A hash action that got no answer from the service is in no count. Cache or stamp replays that send no action do not increase the service's `cached` or `executed` counts. The `from manifest` and `local` fields remain in the summary format; there is no local fallback. `<p>` counts the module compiles that the service ran for promotions (see [Inputs of Service Actions](#inputs-of-service-actions)), which no other count includes; a build with none omits the field.

`lake: retries: <r>` counts job restarts of service actions after unavailability, not individual request retries, promotions or missing-input recovery. A build with no job restart prints `lake: retries: 0`.

The retry line precedes the completion or failure report, so it adds no line between that report and the `lake: remote:` line. A program that needs the count reads the `lake: retries:` line from Lake's own output; wrappers can discard it. With `-q`, Lake prints none of these lines, and a missing retry line leaves the count unknown, not 0.

The second line repeats the Lean module counts and adds the number of `kept` module jobs. In a build with `LAKE_USAGE_KEEP=off` it ends with `; LAKE_USAGE_KEEP=off`.

### Local Cache in Build-Service Mode

With `LAKE_REMOTE_EXEC` set, Lake checks the local artifact cache before sending an action. A
local restore sends no build request and records `local-cache`. An unverified archive can still
require a service compile or a checked shared-cache restore.

With a writable artifact cache and artifact restoration enabled, Lake can use the output stamp
for a module whose trace and outputs are current. The stamp is in `.lake/build/outputs.stamps`.
Lake verifies the cached file and its `.hash` sidecar before relying on an existing stamped output.
Older versions of Lake could write a stamp for an output that another program had changed, so Lake
does not rely on their stamps: the first build after the upgrade reads each output once. Where Lake
cannot write a new stamp (with `--no-build`, or in a build directory it cannot write), each build does.
If another program writes other bytes of the same size into a file of the Lake cache and puts the file's
modification time back, Lake does not see the change: it uses the file and restores outputs from it.
The same holds for such a write while Lake restores a missing output from that file.
`lake build --rehash` and `lake clean` alone do not help. Delete the changed file from the cache, then run `lake clean`
in each checkout that uses it and build again. If you do not know which file it is, `lake cache clean` deletes the whole
cache; it refuses a shared one.

With `LAKE_REMOTE_CACHE` set, Lake checks the shared mapping for a current trace with no service record and no shared-cache mark, including a trace with the archive mark. It also checks for a Lake cache entry with no record and neither mark. A missing or invalid entry leaves the ordinary replay and promotion rules in place. A trace that already has the shared-cache mark or a service record needs no shared mapping read. The outputs stamp cannot establish shared-cache provenance.

Lake verifies each materialized service output against its recorded digest before saving it. For
the current action's outputs it can rename the file to a private name during the save. For replay,
promotion, or a lazy fetch that another job can already read, Lake takes a hard link instead.
This pins the file whose bytes it checks when another process replaces the original path. If an
output fails verification, Lake discards it and tries to fetch it again by digest. A failed
verified recovery fails the job.

Set `LAKE_ARTIFACT_CACHE=1` and `LAKE_RESTORE_ARTIFACTS=1` and share a `LAKE_CACHE_DIR` across checkouts on one filesystem to reuse verified files by hard link. A cache entry that disappears between lookup and restore is a miss. A missing cached archive does not invalidate a module whose existing outputs are current. Other restore errors are not treated as misses.

With `LAKE_CACHE_PER_MOUNT=true` and `LAKE_CACHE_DIR` unset, Lake selects the shared cache by
mount and user. It uses `<mount point>/.lake-cache-<uid>` or `lake-shared` in the user's cache
directory when it is on the same mount. Lake uses a directory only when no other user can reach
or change it. Builds hold a shared lock on `.lake-wrapper.lock`. `lake cache evict` takes the
exclusive lock to remove artifacts that no workspace has linked for `LAKE_CACHE_EVICT_MINUTES`
(one day by default), along with local output records of its own format that name them. If the variable is set,
Lake can start eviction in the background once per hour. `lake cache clean` refuses shared
caches. See `lake cache help evict`.

The `remote` field in the trace and local cache mapping records the action digest and the digest
and executable bit of each output.

A service compile's key binds the runtime the build pinned and the SHA-256 of Lake's launcher, and an ordinary build's
key binds the runtime that runs its own compiles. So a Lake cache entry or `-o` archive of a service build does not
restore in an ordinary build of the same tree, and an entry of an ordinary build does not restore in a service build:
each compiles the module under its own runtime. One tree never mixes results of two runtimes.

Each pinned compile on the service starts with `lean --require-runtime=R`, where `R` is the runtime that the build pinned.
Under another runtime, `lean` exits with 78 before it compiles and writes no output. Lake then asks for the runtime again
and sends the compile again past the service's cache. A compile also returns a key record. Lake checks that this record
names `R`, and uses nothing of the compile if it does not. A first compile with `LAKE_USAGE_FIRST_QUESTIONS=0` returns
no such record, and the option is its whole check.

Each compile on the service also names its compiler: `lake-launch --require-compiler D`, where `D` is the digest in the
toolchain's `lib/lean/compiler-digest`. The githash that the service reports is not enough, because two builds of one
commit have the same githash. So the two builds make two actions, also for a first compile. On a worker whose toolchain
has another digest, the launcher exits with 79 and starts nothing. Lake then sends the request again past the service's
cache, three times in all, and fails with both digests in the message. An older launcher refuses the option with exit code 2. Lake also compares the compiler stamp in the
returned `.olean` with its own, and keeps nothing of a compile with another stamp.

With `LAKE_REMOTE_CACHE` set, Lake can look up the module by input hash before sending it to the
service. It checks the mapping and the downloaded files before restoring an entry as `bucket`.
Native lookups use the key of a build outside service mode.

A checked shared-cache restore writes `"fromRemoteCache": true` in the trace in place of the archive mark (see [The Archive Mark](#the-archive-mark)), with no service record. Later service-mode builds can replay that trace and stage its files by path without promotion. The Lake cache mapping written by such a restore carries neither mark; a later service-mode build that only finds the mapping checks the shared entry before assigning provenance. A build outside service mode marks a trace when it downloads and checks the mapping's files from the shared cache, but not when it only unpacks a local archive. If a module's inputs change, Lake checks the new input's mapping rather than keeping outputs from the stale shared-cache trace.

### The Archive Mark

An `.ltar` archive does not keep the service's record. So a module that Lake restores from an archive has `null` for `action` and `outputs` in its line. With `LAKE_REMOTE_EXEC` set, whether or not the service answers, an unpack adds the one field `"fromArchive": true`, the archive mark, to the trace file that the archive holds. An unpack of an entry that the build read from the `LAKE_REMOTE_CACHE` service and checked adds the shared-cache mark `"fromRemoteCache": true` instead (see [Local Cache in Build-Service Mode](#local-cache-in-build-service-mode)). With `LAKE_REMOTE_EXEC` unset, an unpack writes no mark: the trace file stays as leantar wrote it, except that Lake removes a shared-cache mark from it. Lake packs an `.ltar` archive with neither mark, but leantar's unpack writes every field of the trace that an archive holds, so an archive packed outside Lake could bring one. When the outputs that Lake unpacks before it sends a module to the build service do not have the hashes that the archive's trace gives, Lake removes them and that trace, and goes on as if the cache had no entry for the module. `lake pack` and `lake upload` archive the build directory with each trace as it is, a shared-cache mark included; `lake unpack`, and the download of a package's build archive from Reservoir or a GitHub release, remove that mark from each trace that the archive holds, with `LAKE_REMOTE_EXEC` set or unset.

The unpacked trace receives the commit for the archive it restores. A checked cache mapping gives it a restore commit, while a local build-directory archive takes its commit from the sidecar (see [The Build's Commit](#the-builds-commit)).

The archive mark survives local cache restores and replays. The shared-cache mark belongs to the
verified restore's trace and is removed when a packed archive containing it is unpacked.

In service mode, an archive mark with no service record calls for a checked shared-cache restore
or a service compile. A successful reuse decision can instead keep an earlier compile whose
inputs still answer its recorded questions.

An unmarked local output can be promoted when a remote importer needs it. A verified shared-cache
restore lets the remote importer take those files by path without promotion.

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
