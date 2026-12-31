// Lean compiler output
// Module: Lake.CLI.Help
// Imports: public import Init.Data.ToString import Lake.Version
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_uiVersionString___redArg();
lean_object* lean_string_append(lean_object*, lean_object*);
static const lean_string_object l_Lake_usage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4157, .m_capacity = 4157, .m_length = 4156, .m_data = "\n\nUSAGE:\n  lake [OPTIONS] <COMMAND>\n\nCOMMANDS:\n  new <name> <temp>     create a Lean package in a new directory\n  init <name> <temp>    create a Lean package in the current directory\n  build <targets>...    build targets\n  query <targets>...    build targets and output results\n  exe <exe> <args>...   build an exe and run it in Lake's environment\n  samply <exe>          profile an exe with samply and demangle Lean names\n  check-build           check if any default build targets are configured\n  test                  test the package using the configured test driver\n  check-test            check if there is a properly configured test driver\n  lint                  lint the package\n  check-lint            check if there is a properly configured lint driver\n  clean                 remove build outputs\n  shake                 minimize imports in source files\n  comparator            judge a solution against a challenge\n  check                 check this project against external checker(s)\n  env <cmd> <args>...   execute a command in Lake's environment\n  lean <file>           elaborate a Lean file in Lake's context\n  fetch-imports <files>...  fetch held imports for a standalone Lean invocation\n  update                update dependencies and save them to the manifest\n  pack                  pack build artifacts into an archive for distribution\n  unpack                unpack build artifacts from an distributed archive\n  upload <tag>          upload build artifacts to a GitHub release\n  cache                 manage the Lake cache\n  script                manage and run workspace scripts\n  scripts               shorthand for `lake script list`\n  run <script>          shorthand for `lake script run`\n  explain <module>      print the decision `lake build` makes for a module\n  decide                decide one compile from its COMPILE.json\n  usage                 read and audit the decision's records\n  translate-config      change language of the package configuration\n  serve                 start the Lean language server\n\nBASIC OPTIONS:\n  --version             print version and exit\n  --help, -h            print help of the program or a command and exit\n  --dir, -d=file        use the package configuration in a specific directory\n  --file, -f=file       use a specific file for the package configuration\n  -K key[=value]        set the configuration file option named key\n  --old                 only rebuild modified modules (ignore transitive deps)\n  --rehash, -H          hash all files for traces (do not trust `.hash` files)\n  --update              update dependencies on load (e.g., before a build)\n  --packages=file       JSON file of package entries that override the manifest\n  --reconfigure, -R     elaborate configuration files instead of using OLeans\n  --keep-toolchain      do not update toolchain on workspace update\n  --allow-empty         accept bare builds with no default targets configured\n  --no-build            exit immediately if a build target is not up-to-date\n  --fail-fast           stop scheduling new build jobs after the first required failure\n  --no-cache            build packages locally; do not download build caches\n  --try-cache           attempt to download build caches for supported packages\n  --json, -J            output JSON-formatted results (in `lake query`)\n  --text                output results as plain text (in `lake query`)\n\nOUTPUT OPTIONS:\n  --quiet, -q           hide informational logs and the progress indicator\n  --verbose, -v         show trace logs (command invocations) and built targets\n  --ansi, --no-ansi     toggle the use of ANSI escape codes to prettify output\n  --log-level=lv        minimum log level to output on success\n                        (levels: trace, info, warning, error)\n  --fail-level=lv       minimum log level to fail a build (default: error)\n  --iofail              fail build if any I/O or other info is logged\n                        (same as --fail-level=info)\n  --wfail               fail build if warnings are logged\n                        (same as --fail-level=warning)\n\n\nSee `lake help <command>` for more information on a specific command."};
static const lean_object* l_Lake_usage___closed__0 = (const lean_object*)&l_Lake_usage___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_usage;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_newInitHelp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 627, .m_capacity = 627, .m_length = 626, .m_data = "If you are using Lake through Elan (which is standard), you can create a\npackage with a specific Lean version via the `+` option.\n\nThe initial configuration and starter files are based on the template:\n\n  std                   library and executable; default\n  exe                   executable only\n  lib                   library only\n  math-lax              library only with a Mathlib dependency\n  math                  library with Mathlib standards for linting and workflows\n\nTemplates can be suffixed with `.lean` or `.toml` to produce a Lean or TOML\nversion of the configuration file, respectively. The default is TOML."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_newInitHelp___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_newInitHelp___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_newInitHelp = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_newInitHelp___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpNew___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 739, .m_capacity = 739, .m_length = 738, .m_data = "Create a Lean package in a new directory\n\nUSAGE:\n  lake [+<lean-version>] new <name> [<template>][.<language>]\n\nIf you are using Lake through Elan (which is standard), you can create a\npackage with a specific Lean version via the `+` option.\n\nThe initial configuration and starter files are based on the template:\n\n  std                   library and executable; default\n  exe                   executable only\n  lib                   library only\n  math-lax              library only with a Mathlib dependency\n  math                  library with Mathlib standards for linting and workflows\n\nTemplates can be suffixed with `.lean` or `.toml` to produce a Lean or TOML\nversion of the configuration file, respectively. The default is TOML."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpNew___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpNew___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpNew = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpNew___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpInit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 845, .m_capacity = 845, .m_length = 844, .m_data = "Create a Lean package in the current directory\n\nUSAGE:\n  lake [+<lean-version>] init [<name>] [<template>][.<language>]\n\nIf you are using Lake through Elan (which is standard), you can create a\npackage with a specific Lean version via the `+` option.\n\nThe initial configuration and starter files are based on the template:\n\n  std                   library and executable; default\n  exe                   executable only\n  lib                   library only\n  math-lax              library only with a Mathlib dependency\n  math                  library with Mathlib standards for linting and workflows\n\nTemplates can be suffixed with `.lean` or `.toml` to produce a Lean or TOML\nversion of the configuration file, respectively. The default is TOML.\n\nYou can create a package with current directory's name via `lake init .`\nor a bare `lake init`."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpInit___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpInit___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpInit = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpInit___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpBuild___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10642, .m_capacity = 10642, .m_length = 10637, .m_data = "Build targets\n\nUSAGE:\n  lake build [<targets>...] [-o <mappings>] [--package <name>]\n\nA target is specified with a string of the form:\n\n  [@[<package>]/][<target>|[+]<module>][:<facet>]\n\nYou can also use the source path of a module as a target. For example,\n\n  lake build Foo/Bar.lean:o\n\nwill build the Lean module (within the workspace) whose source file is\n`Foo/Bar.lean` and compile the generated C file into a native object file.\n\nThe `@` and `+` markers can be used to disambiguate packages and modules\nfrom file paths or other kinds of targets (e.g., executables or libraries).\n\nLIBRARY FACETS:         build the library's ...\n  elabArts              elaboration artifacts (*.olean, *.ilean files)\n  irArts (default)      compilation artifacts (*.ir, *.ir.sig, *.c files)\n  static                static artifact (*.a file)\n  shared                shared artifact (*.so, *.dll, or *.dylib file)\n\nMODULE FACETS:          build the module's ...\n  deps                  dependencies (e.g., imports, shared libraries, etc.)\n  elabArts              elaboration artifacts (*.olean, *.ilean files)\n  irArts (default)      compilation artifacts (*.ir, *.ir.sig, *.c files)\n  olean                 OLean (binary blob of Lean data for importers)\n  ilean                 ILean (binary blob of metadata for the Lean LSP server)\n  c                     compiled C file\n  bc                    compiled LLVM bitcode file\n  c.o                   compiled object file (of its C file)\n  bc.o                  compiled object file (of its LLVM bitcode file)\n  o                     compiled object file (of its configured backend)\n  dynlib                shared library (e.g., for `--load-dynlib`)\n\nTARGET EXAMPLES:        build the ...\n  a                     default facet(s) of target `a`\n  @a                    default target(s) of package `a`\n  +A                    default facet(s) of module `A`\n  @/a                   default facet(s) of target `a` of the root package\n  @a/b                  default facet(s) of target `b` of package `a`\n  @a/+A:c               C file of module `A` of package `a`\n  :foo                  facet `foo` of the root package\n\nA bare `lake build` command will build the default target(s) of the root\npackage. Package dependencies are not updated during a build.\n\nWith the Lake cache enabled, Lake can track the targets the build covers\n(both those up-to-date and those newly built) and write the input-to-outputs\nmappings of each to a file specified by the `-o` option. By default, with `-o`,\nLake will track the targets of the root package, use `--package` to select a\ndifferent one. These mappings can then be used to upload the build artifacts\nto a remote cache with `lake cache put`. This will only include the artifacts\nfrom the covered targets. Other targets in the package will not be tracked.\n\nENVIRONMENT:\n  LAKE_NO_BUILD_LOCK    if true (e.g., `1`), take neither the workspace's\n                        `.lake/build.lock` nor the input lock\n  LAKE_USAGE_DECISIONS  append one DECISION.json line to this file for each\n                        decision the build makes (see `lake help explain`)\n  LAKE_USAGE_KEEP       if `off`, the build keeps no module (see below); any\n                        other value but an empty one is an error. It takes the\n                        place of `LAKE_USAGE_CUTOFF`, which Lake no longer reads\n  LAKE_KEEP_ENTRIES     if `off`, the build writes no store entry, so that no\n                        later build can keep its results; for a build whose\n                        store nobody reads again, with LAKE_USAGE_KEEP=off.\n                        Without that, and with any other value but an empty\n                        one, it is an error\n\n  A module whose trace is stale goes to the decision first: Lake keeps an\n  earlier compile's outputs from the store in its cache directory\n  (`usage/v1`) when every question that compile asked of its inputs still\n  gets the same answer, and compiles it otherwise. `-v` prints\n  `Kept <M> (<N> questions hold)` or `Compiling <M>: <reason>` for each.\n\n  The artifact cache is writable for a package that sets\n  `enableArtifactCache = true`, or that leaves it unset in a workspace that\n  enables the cache (e.g., `LAKE_ARTIFACT_CACHE=true`). Then two Lake\n  processes that must build the same module input build it only once: one\n  builds it, holding a lock file in the cache's `locks` directory, and the\n  other waits for it and then restores the outputs from the cache. The lock\n  is held until the outputs are in the cache, except while the build waits\n  for another build's claim of the input in the remote cache. A package with\n  `enableArtifactCache = false` takes no lock.\n\nBUILD SERVICE:          compile Lean modules and their native code on a shared service\n  LAKE_REMOTE_EXEC            service endpoint (grpc://host:port or grpcs://host:port), which turns\n                              service mode on\n  LAKE_REMOTE_EXEC_TOOLCHAIN  sha256:<hex> of the toolchain image (required in service mode)\n  LAKE_REMOTE_EXEC_SYSROOT    Lean sysroot inside the image (default: the real path of the local\n                              sysroot)\n  LAKE_REMOTE_EXEC_CC         C compiler and linker of the native actions (default: /usr/bin/cc)\n  LAKE_REMOTE_EXEC_PATH       PATH of the native actions\n                              (default: /theorem/llvm-bin:/usr/local/bin:/usr/bin:/bin)\n  LAKE_REMOTE_EXEC_TIMEOUT    longest time that one action can run, in seconds: 1 to 21600\n                              (default: 3600)\n  LAKE_REMOTE_EXEC_INSTANCE   service instance name (default: lean)\n  LAKE_REMOTE_EXEC_RECLIENT_DIR      directory containing bootstrap, reproxy, rewrapper and remotetool\n  LAKE_REMOTE_EXEC_CREDENTIALS_HELPER executable that supplies the service's identity token\n  LAKE_REMOTE_EXEC_CA_CERT           PEM file containing the service's TLS certificate authority\n  LAKE_REMOTE_EXEC_RECLIENT_LOG_DIR  directory in which to retain per-build reclient logs\n  LAKE_REMOTE_EXEC_PROXY_DIR         directory of this user's proxies, which outlive the command\n                                     (default: lake-re in XDG_RUNTIME_DIR, else /tmp/lake-re-<uid>);\n                                     own: each command starts and ends a proxy of its own\n  LAKE_REMOTE_EXEC_STATIC_LAUNCHER   path to the static lake-launch (default: bin/lake-launch beside lake);\n                                     LAKE_REMOTE_EXEC_LAUNCHER is not read\n  LAKE_REMOTE_EXEC_LARGE_MODULES     newline-delimited module names for the large worker pool\n  LAKE_REMOTE_EXEC_MAX_MEMORY        largest worker class for an action that ran out of memory:\n                                     std, large or xlarge (default)\n  LAKE_REMOTE_EXEC_WORKER_WAIT       longest wait for the first worker of such a class, in seconds\n                                     (default: 600)\n  LAKE_REMOTE_EXEC_MAX_REQUESTS      how many requests to the service one Lake process has out at once\n                                     (default: 256)\n  LAKE_REMOTE_EXEC_SKIP_CACHE        1 bypasses the service's action-cache lookup\n  LAKE_REMOTE_EXEC_LAZY       1: fetch outputs only when read; unset or 0: fetch all outputs\n  LAKE_REMOTE_EXEC_FALLBACK   fail (default) or wait when the service does not answer\n  LEAN_REMOTE_CLIENT_LABEL    optional caller label in service request metadata\n  LAKE_REMOTE_EXEC_LOG        append one JSON line for each module, and for each C object and shared\n                              library of a native action whose inputs were built (results below)\n\nWith lazy outputs, explicit file targets and local readers fetch the files they need, including\nsetup-file, lean, env with Lean file arguments, serve, shake, builtin lint, pack and upload.\nA Lean launcher can run `lake fetch-imports FILE.lean` before executing the real compiler.\nSet LAKE_ARTIFACT_CACHE=1 and LAKE_RESTORE_ARTIFACTS=1 with a shared LAKE_CACHE_DIR on\nthe checkout filesystem to link fetched files from one copy. Set LAKE_REMOTE_EXEC_LAZY=0\nfor builds whose outputs other programs read directly by path. Lake rejects invalid values\neven when no service is configured.\n\nLake refuses to build if it cannot start reproxy or verify the worker's Lean version. Service mode\nnever falls back to a local compile. When the service is unavailable, fail mode probes again\nafter one second and retries the action once if the probe succeeds. Wait mode probes again\nafter 1, 2, 4 … 30 seconds. When all failures are service outages or Lean version mismatches,\nLake exits with code 75. Service mode does not queue writes to LAKE_REMOTE_CACHE.\n\nThe reuse decision applies to local and service compiles. Lake can keep a module before sending\nits action. The `result` of a line of LAKE_REMOTE_EXEC_LOG is cached, executed, local-cache,\nstamp, kept, bucket, import-failed, timeout or error.\n\nUnless -q is set, the build ends with `lake: remote: <state>; <c> cached (<m> from manifest),\n<e> executed, <l> local; other actions: …` (C objects and shared libraries). `cached` and\n`executed` count, with the exceptions that README lists, the targets whose action the service\nanswered, from its cache or by running it for this build, compiles that failed there included.\n`; hash actions: <c> cached, <e> executed` follows if Lake sent actions that only hash outputs\nwhich the service holds (see README).\n`<m>` is always 0. `<state>` is ok, unreachable, off: <reason>, or idle.\nThe next line is `lake: usage: <e> executed, <c> cached, <l> local, <k> kept`. These counts are\nfor Lean modules; `<k>` counts the `kept` rows. `, <p> promoted` follows if the service also ran\n<p> compiles for promotions of module inputs, which no other count has (see README). With\n`LAKE_USAGE_KEEP=off` the line ends with `; LAKE_USAGE_KEEP=off`.\n\nBefore the completion or failure report, Lake also prints `lake: retries: <r>`, which counts job\nrestarts of build-service actions after the service did not answer, Lean modules and other actions\ntogether (one job starting its action three times counts 2). Promotions and lost-input recovery\nwithin one attempt do not count as job restarts. A clean run prints `lake: retries: 0`. The retry\nline is separate from the `lake: remote:` line and adds no line between the report and that line.\nRead it from Lake's own output; -q omits the retry, remote and usage lines, and a missing\nretry line leaves the count unknown, not 0.\n\nThe section \"Build-Service Mode\" of Lake's README (src/lake/README.md) states the rules: the\nfallback and its re-probe, the end-of-build line, the log's fields and results, promotion, the\narchive mark, the decision and the native links."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpBuild___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpBuild___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpBuild = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpBuild___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpExplain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 914, .m_capacity = 914, .m_length = 913, .m_data = "Print the decision `lake build` makes for a module\n\nUSAGE:\n  lake explain <module> [--json]\n\nBuilds the module's imports as `lake build` does, describes the module's\ncompile (COMPILE.json), and decides, whatever the module's trace says. It\nwrites nothing of the module. Prints `Kept <module> (<N> questions hold)` or\n`Compiling <module>: <reason>`; with `--json`, the decision's DECISION.json\nline. Exits 0 whatever the verdict.\n\nDECISION.json is one line of JSON: `v`, `module`, `identity`, `verdict`\n(`keep` or `compile`), `rule`, `question`, `old`, `new`, `provider`, `entry`,\n`store` and `writer` (of a keep: the entry, `local` or `shared` for the store\nthat held it, and the build that wrote it), `candidates`, `questions`, `answerNs`, `generation`, `compile` (of a keep, the\ncompile binding it was decided on). `lake build` appends one line\nto the file LAKE_USAGE_DECISIONS names for each decision it makes."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpExplain___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpExplain___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpExplain = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpExplain___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpDecide___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1814, .m_capacity = 1814, .m_length = 1813, .m_data = "Decide one compile from its COMPILE.json\n\nUSAGE:\n  lake decide --compile <COMPILE.json> [--entry <ENTRY.json>]...\n              [--graph-record <record>] [--part-digests <file>]\n              [--store <dir>|<url>] --out <DECISION.json>\n\nDecides the compile COMPILE.json describes, as `lake build` decides a module:\nagainst the store <dir> (a `usage/v1` directory, alone) or <url> (a shared\nstore's `usage/v1` URL, read through the local store); by default the local\nstore of the workspace in the current directory, read through to the shared\nstore (see `lake cache help usage-entries`). Its candidates are the given\nentries (each put into the store's `cas/` first) or, with none, the entries\nthe store's index holds for the compile's identity. With `--store`, it reads\nno workspace configuration; a store given so that has no `ctl/cutoff` naming\nits identity keeps nothing (`store-unreadable`).\n\n--graph-record: the module's OneGraph record (its line of lean-graph.jsonl).\nA record of another `version` compiles with rule `version`; one whose `name`,\n`components`, `is_module`, `prelude`, `precompile` or `imports` differ from\nCOMPILE.json's, or whose `source` is not COMPILE.json's and the digest of the\nbytes at `source_path`, compiles with rule `binding`.\n\n--part-digests: a JSON object from each part path COMPILE.json's\n`importArts` names to its digest (`<sha256 hex>` or `<sha256 hex>:<size>`),\nwhich the binding check takes instead of hashing that part.\n\nAn entry whose compile read a file outside the toolchain (a `needs` file) is\nnot kept (rule `io`): COMPILE.json does not say which files the compile is\nhanded, so the command cannot tell whether it would read the same one.\n\nWrites the DECISION.json line to <DECISION.json> whatever the verdict, and the\nreason of a `compile` verdict to standard error."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpDecide___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpDecide___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpDecide = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpDecide___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpUsage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14039, .m_capacity = 14039, .m_length = 14038, .m_data = "Read and audit the decision's records, and turn the cutoff off and on\n\nUSAGE:\n  lake usage dump <file>\n  lake usage identity --compile <COMPILE.json>\n  lake usage audit sample --decisions <file> [--n <N>] [--seed <S>] [--json]\n    [--report <file>]\n  lake usage audit clean --commit <SHA> --manifest <M>... [--json]\n    [--clean-manifest <file> [--confirm-manifest <file> --confirm-manifest <file>]]\n    [--audit-run <ID> --target <dir>|<url> --staging <dir>|<url> [--attempt <N>]]\n    [--toolchain <githash>] [--store <dir>|<url>]\n  lake usage audit ingest --evidence <file> --commit <SHA> --run <RUN>\n    --attempt <N> --toolchain <githash> [--json] [--store <dir>|<url>]\n  lake usage control show [--json] [--store <dir>|<url>]\n  lake usage control init [--store-id <ID>] [--json] [--store <dir>|<url>]\n  lake usage control disable --reason <R> [--commit <SHA>] [--toolchain <githash>]\n    [--generation <G>] [--store-id <ID>] [--json] [--store <dir>|<url>]\n  lake usage control enable --audit-run <ID> [--json] [--store <dir>|<url>]\n\ndump       prints a key record (.qkeys), a question trace (.qtrace), a\n           contribution record (.qcontrib) or an ENTRY.json for people\nidentity   prints the compile identity of a COMPILE.json (64 hex digits)\naudit sample\n           audits the keeps of the build whose LAKE_USAGE_DECISIONS file\n           --decisions names (required), as a step of its own after that\n           build, which never makes a `lake build` wait: it takes no lock\n           (a check that builds nothing gathers each module's compile), each\n           compile runs from copies of its inputs into `.lake/audit` (for a keep\n           of the build service it runs there, as the request that a build would\n           send: past its cache, stored nowhere, nothing downloaded), and when\n           a `lake build` of the workspace starts, before a gather or during a\n           compile, it stops (interrupted). N is by default max(32, 2% of the\n           keeps), all when fewer, and S the SHA-256 of the file. It takes the\n           kept modules in the order S gives until it compared N of them (all\n           when fewer): a stale or not comparable module is reported and the\n           next takes its place. Every keep counts, one of an executable or of\n           no target of the workspace too. A file that several builds wrote\n           gives one sample for each, and a line of it that cannot be read is\n           reported by its number: the readable keeps are still compared, and\n           no sample passes. Each module is bound to the build that kept\n           it: its compile binding (its identity, the toolchain's githash and\n           what it was handed of each import), computed again on the route that\n           its decision names (this machine, or the build service with the\n           launcher and runtime it was pinned to), must be the one its keep was\n           decided on, and each input (its source, its imports' files, the\n           files its compile observed, the libraries and plugins it loads) is\n           copied as the bytes whose digest was checked; else it is stale,\n           neither a difference nor a pass. A module whose fresh compile\n           differs from its keep's store entry (its blobs, not the files at its\n           output paths; a source that Lean rejects differs too) is compiled\n           twice more, once from the same copies and once in its own place, its\n           inputs checked before and after. When these two agree with each\n           other on a file and differ there from the entry, the wrong keep is\n           confirmed and the store's cutoff is disabled (one generation later,\n           so every module kept before compiles again); the parts on which they\n           differ from each other are named beside it, and hide no wrong file.\n           When they differ from each other and confirm no file, it is\n           nondeterministic and the cutoff stays on. A keep whose files are\n           right and whose messages differ is confirmed in the same way: the\n           cutoff stays on, since a module that prints a date or a time looks\n           the same, but no sample passes with one. When one gives no result,\n           a build starts, or an input changed, the difference is not\n           confirmed: the sample is UNKNOWN, and no other module takes this\n           one's place. On the build service all three compiles are one request,\n           and another node than the keep's may run them. A compile that failed\n           over anything but its source, or that the service did not run, a kept\n           entry of another runtime, or a keep whose route or evidence is not\n           proved, is not comparable. Prints `audit: <module>: same |\n           confirmed: <parts>[; nondeterministic: <parts>] | confirmed on\n           messages alone; <why> |\n           nondeterministic: <parts>; <why> | difference found, not confirmed:\n           <parts>; <why> | not comparable: <why> | stale: <why> |\n           interrupted: <why>` and `usage audit: N kept modules recompiled, D\n           differ, S stale, X not comparable` (D: on their files), or for an\n           UNKNOWN sample `usage\n           audit: UNKNOWN: compared N of T kept modules (S stale, X not\n           comparable, D differ)`, which then names the modules to look at:\n           those with a difference not confirmed, those confirmed on their\n           messages alone, the nondeterministic ones, and those whose messages\n           could not be compared (their files alone were compared, and a\n           sample that would pass is UNKNOWN). Each module that was compared\n           and is not the\n           same, or whose difference is not confirmed, also gets a JSON line (the\n           module, its keep's DECISION.json record, each part's kept and fresh\n           digests), and so does each build's summary, on stdout (--json: only\n           the JSON lines) and appended to --report; its `complete` says that\n           the sample ran to its end on the file it names by SHA-256 and size.\n           Exits 0 (pass), 1 (confirmed; the cutoff is off), 2 (`UNKNOWN`: no\n           kept module, fewer than the full count compared, a difference not\n           confirmed, a keep whose messages were not compared, a line that\n           cannot be read, or the audit failed), 3\n           (interrupted), 5 (confirmed, but the disable was not written), 6\n           (nondeterministic) or 7 (confirmed on messages alone). Every audit\n           that fails exits 2, never 1.\naudit clean\n           compares each module a cutoff build of <SHA> kept (each --manifest:\n           a manifest file or a shared store's manifest URL) with a clean\n           compile of the same identity: a clean `lake build` of the\n           workspace, with the cutoff and every cache off, whose store entries\n           give the parts each compile made; or --clean-manifest, an external\n           builder's clean build (every manifest must be of <SHA>; a row of it\n           that says kept is no clean compile, and the module is not\n           comparable). In Lake mode the workspace must be at <SHA> and hold\n           the commit alone, or the audit refuses it (`UNKNOWN`, exit 2)\n           before it builds: no build directory, in the workspace or in any\n           package it requires; no uncommitted change or untracked file in the\n           git repository of the workspace or of any package it requires (the\n           whole repository, also outside the package's directory, and its\n           submodules, whatever git's settings say; an ignored file does not\n           count; commit or stash the changes, or use a clean checkout); each\n           package's configuration file tracked by git (an ignored\n           `lakefile.lean` beside a tracked `lakefile.toml` is refused, since\n           Lake loads it); no file marked skip-worktree or assume-unchanged,\n           edited or not, and so no sparse checkout, which marks each file\n           outside its cone (run `git sparse-checkout disable`, or clear the\n           marks with `git update-index --no-skip-worktree` and\n           `--no-assume-unchanged`); the root's `lake-manifest.json` tracked\n           by git when it names a package from git, since it gives that\n           package's commit; and no `.lake/package-overrides.json`, no\n           --packages and no -K, --file or --update, since the clean build\n           gets none of them; nor options that an earlier `lake -K` saved in\n           `.lake/config`: the audit elaborates each configuration file again,\n           as -R does, and saves none there in their place, so a\n           later bare `lake build` in that tree runs without them\n           too. After the build, a compiled source that git does not\n           track is refused too (a source in a submodule is tracked). The\n           check does not cover a file that a source reads (`include_str`) and\n           git ignores, nor which commit a path dependency outside the\n           repository is at. A mismatch is compiled twice more (in Lake mode\n           by Lake, where a compile that fails is no result and the mismatch\n           waits for confirmation; else the two --confirm-manifest files, two\n           files whose rows must not say kept; one file given for both is\n           refused, exit 2), and only the parts those compiles made are\n           compared: when the two agree with each other and differ from the\n           kept outputs, it is confirmed and the cutoff is disabled (with the\n           kept entry's toolchain, else --toolchain, else this Lake's). The\n           parts on which the two agree decide first: one on which they differ\n           from each other is named beside a confirmed mismatch\n           (`; nondeterministic: <parts>`) and hides no wrong part. When they\n           differ from each other and confirm nothing, the module is\n           nondeterministic. Prints one line per mismatch, nondeterministic or\n           not comparable module, then\n           `usage audit: <N> kept modules recompiled, <D> differ`. With\n           --audit-run, each --manifest is the builder whose manifest of <SHA>\n           the --staging store holds, and the audit records its result as\n           `ctl/audits/<ID>` in the --target store, once. Exits 0 (every kept\n           module compared), 1 (confirmed, and the cutoff is off now), 2\n           (`UNKNOWN`: nothing could be compared, or a kept module was not\n           comparable and nothing graver was found:\n           `usage audit: UNKNOWN: compared <N> of <K> kept modules`), 3\n           (mismatches wait for confirmation:\n           `usage audit: needs confirmation: <module>`, then `: <why>` when\n           fresh compiles were tried and could not confirm it; in manifest\n           mode give two --confirm-manifest that have its rows, in Lake mode\n           run again), 4 (a record of the run is there), 5 (confirmed, but the\n           disable was not written: the control moved, could not be read, or\n           the store refused) or 6 (nothing confirmed and a module\n           nondeterministic, which is no pass; or --audit-run wrote no record:\n           `usage audit: no record: <why>`).\naudit ingest\n           the merge-queue sample's evidence, made by a job that ran the merge\n           group's code: refused whole (exit 4) unless its run, attempt, commit\n           and toolchain are the given ones and its control generation is the\n           store's now; each module's kept entry is read from the store itself,\n           only the parts a fresh compile made are compared, and only a mismatch\n           its two fresh compiles agree on disables the cutoff. Lines and exits\n           as `audit clean`.\ncontrol show\n           prints the store's `ctl/cutoff`: `usage control: enabled,\n           generation <G>` or `usage control: disabled, generation <G>: <reason>\n           (...)`; with --json, the object itself, with the store's identity\n           (`store`; a store without a `ctl/cutoff` is enabled at generation 0\n           with none, and reading creates nothing). Prints `usage control:\n           UNKNOWN: <why>` and exits 2 when it cannot be read.\ncontrol init\n           creates the store's `ctl/cutoff` if it has none: enabled, at\n           generation 0, with a fresh store identity (128 random bits). A build\n           does this for a local store on first use; a shared store's is created\n           by its auditor, and until then it keeps nothing.\ncontrol disable\n           turns the cutoff off: `ctl/cutoff` becomes disabled one generation\n           later, with the reason, the commit and the toolchain githash (by\n           default this Lake's) of the wrong keep, so every module a build kept\n           goes to the decision again. The write is conditional on the control\n           it read; with --generation, it is made only while the control's\n           generation is <G>.\ncontrol enable\n           turns the cutoff on again, one generation later, on the clean audit\n           recorded as `ctl/audits/<ID>`: the record must be of this store, of\n           the disable now in force (its generation and time), of a run made with\n           the cutoff on in a staging store of its own on a toolchain other than\n           the one the disable names, later than the disable, and pass by its\n           counts (it kept something, compared every kept module, and found none\n           differing, nondeterministic or not comparable).\n\nEvery write keeps the store identity it reads: one given with --store-id that\ndiffers is refused before any write. The commands exit 0 when the control is as\nasked (also when nothing needed writing), 2 when it cannot be read, 3 when it\nmoved and nothing was written, and 4 when the request was refused; with --json,\ninit and disable print the control.\n\nThe store is --store's (a `usage/v1` directory, or a shared store's root URL),\nelse the workspace's local store read through to the shared store that\n`LAKE_REMOTE_CACHE` names, whose `ctl/cutoff` then wins."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpUsage___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpUsage___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpUsage = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpUsage___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpQuery___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 512, .m_capacity = 512, .m_length = 511, .m_data = "Build targets and output results\n\nUSAGE:\n  lake query [<targets>...]\n\nBuilds a set of targets, reporting progress on standard error and outputting\nthe results on standard out. Target results are output in the same order they\nare listed and end with a newline. If `--json` is set, results are formatted as\nJSON. Otherwise, they are printed as raw strings. Targets which do not have\noutput configured will be printed as an empty string or `null`.\n\nSee `lake help build` for information on and examples of targets."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpQuery___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpQuery___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpQuery = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpQuery___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCheckBuild___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 305, .m_capacity = 305, .m_length = 304, .m_data = "Check if any default build targets are configured\n\nUSAGE:\n  lake check-build\n\nExits with code 0 if the workspace's root package has any\ndefault targets configured. Errors (with code 1) otherwise.\n\nDoes NOT verify that the configured default targets are valid.\nIt merely verifies that some are specified.\n"};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCheckBuild___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCheckBuild___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCheckBuild = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCheckBuild___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpUpdate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 713, .m_capacity = 713, .m_length = 712, .m_data = "Update dependencies and save them to the manifest\n\nUSAGE:\n  lake update [<package>...]\n\nALIAS: lake upgrade\n\nUpdates the Lake package manifest (i.e., `lake-manifest.json`),\ndownloading and upgrading packages as needed. For each new (transitive) git\ndependency, the appropriate commit is cloned into a subdirectory of\n`packagesDir`. No copy is made of local dependencies.\n\nIf a set of packages are specified, said dependencies are upgraded to\nthe latest version compatible with the package's configuration (or removed if\nremoved from the configuration). If there are dependencies on multiple versions\nof the same package, the version materialized is undefined.\n\nA bare `lake update` will upgrade all dependencies."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpUpdate___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpUpdate___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpUpdate = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpUpdate___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpTest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 617, .m_capacity = 617, .m_length = 616, .m_data = "Test the workspace's root package using its configured test driver\n\nUSAGE:\n  lake test [-- <args>...]\n\nA test driver can be configured by either setting the 'testDriver'\npackage configuration option or by tagging a script, executable, or library\n`@[test_driver]`. A definition in a dependency can be used as a test driver\nby using the `<pkg>/<name>` syntax for the 'testDriver' configuration option.\n\nA script test driver will be run with the  package configuration's\n`testDriverArgs` plus the CLI `args`. An executable test driver will be\nbuilt and then run like a script. A library test driver will just be built.\n"};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpTest___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpTest___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpTest = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpTest___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCheckTest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 344, .m_capacity = 344, .m_length = 343, .m_data = "Check if there is a properly configured test driver\n\nUSAGE:\n  lake check-test\n\nExits with code 0 if the workspace's root package has a properly\nconfigured lint driver. Errors (with code 1) otherwise.\n\nDoes NOT verify that the configured test driver actually exists in the\npackage or its dependencies. It merely verifies that one is specified.\n"};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCheckTest___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCheckTest___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCheckTest = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCheckTest___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpLint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3438, .m_capacity = 3438, .m_length = 3437, .m_data = "Lint the workspace's root package\n\nUSAGE:\n  lake lint [OPTIONS] [<MODULE>...] [-- <args>...]\n\nBy default, runs the package's configured lint driver. If `builtinLint` is\nset to `true` in the package configuration, builtin lints also run.\n\nBuiltin linting (`--builtin-lint`, `--builtin-only`, `--linters`,\n`--lint-only`, or `builtinLint = true` in the package configuration) drives a\nbuild of the targeted modules with the requested linter options enabled.\nThe lint driver path on its own does not trigger a build.\n\nWhich environment linters run on a declaration is determined by the linter\noptions in effect when that declaration was built (e.g. via `set_option` in\nthe source, or via `--linters`/`--lint-only` below). Both override those\noptions for the lint build; `--lint-only` additionally restricts the reported\noutput to exactly the linters its spec enables.\n\nPositional `MODULE` arguments narrow only the builtin lints; if omitted,\nthe workspace's default target roots are used. The lint driver is invoked\nwith `lintDriverArgs` from the package config plus any arguments after\n`--`; the `MODULE` list is not passed to it.\n\nOPTIONS:\n  --builtin-lint        run builtin environment and text linters\n  --builtin-only        run only builtin linters, skip the lint driver\n  --linters <spec>      override linter options for the lint build; <spec> is a\n                        comma-separated list of linter option names, each\n                        optionally prefixed with `-` to disable it. A name\n                        beginning with `.` is shorthand for the `linter.`\n                        prefix, so `.foo` means `linter.foo`. E.g.\n                        `--linters=.foo,-linter.bar`. Repeatable; later\n                        entries override earlier ones for the same linter\n  --lint-only <spec>    like `--linters`, but report ONLY the linters the spec\n                        positively enables, suppressing every other linter\n                        (including default-on linters that are not named).\n                        Expands `linter.all` and linter sets. Uses the same\n                        `<spec>` syntax as `--linters`; switching between\n                        `--linters` and `--lint-only` replaces the prior spec\n  --record-exceptions   record each linter warning as a\n                        `set_option <linter> false in` exception by editing the\n                        offending source files in place, silencing the warning\n                        for that declaration. Implies `--builtin-lint`.\n  --code-quality        records each linter warning as a code quality check result\n                        and runs the registered code quality checks.\n                        Setting this flag will skip lint driver.\n  --checks <mods>       comma-separated list of workspace modules providing\n                        package code quality checks; they are imported\n                        alongside each linted module (implies --code-quality)\n\nA lint driver can be configured by either setting the `lintDriver` package\nconfiguration option or by tagging a script or executable `@[lint_driver]`.\nA definition in a dependency can be used as a lint driver by using the\n`<pkg>/<name>` syntax for the 'lintDriver' configuration option.\n\nA script lint driver will be run with the package configuration's\n`lintDriverArgs` plus the CLI `args`. An executable lint driver will be\nbuilt and then run like a script.\n"};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpLint___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpLint___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpLint = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpLint___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCheckLint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 344, .m_capacity = 344, .m_length = 343, .m_data = "Check if there is a properly configured lint driver\n\nUSAGE:\n  lake check-lint\n\nExits with code 0 if the workspace's root package has a properly\nconfigured lint driver. Errors (with code 1) otherwise.\n\nDoes NOT verify that the configured lint driver actually exists in the\npackage or its dependencies. It merely verifies that one is specified.\n"};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCheckLint___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCheckLint___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCheckLint = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCheckLint___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpPack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 377, .m_capacity = 377, .m_length = 376, .m_data = "Pack build artifacts into an archive for distribution\n\nUSAGE:\n  lake pack [<file.tgz>]\n\nPacks the root package's `buildDir` into a gzip tar archive using `tar`.\nIf a path for the archive is not specified, creates an archive in the package's\nLake directory (`.lake`) named according to its `buildArchive` setting.\n\nDoes NOT build any artifacts. It just packs the existing ones."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpPack___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpPack___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpPack = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpPack___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpUnpack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 297, .m_capacity = 297, .m_length = 296, .m_data = "Unpack build artifacts from a distributed archive\n\nUSAGE:\n  lake unpack [<file.tgz>]\n\nUnpack build artifacts from the gzip tar archive `file.tgz` into the root\npackage's `buildDir`. If a path for the archive is not specified, uses the\nthe package's `buildArchive` in its Lake directory (`.lake`)."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpUnpack___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpUnpack___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpUnpack = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpUnpack___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpUpload___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 224, .m_capacity = 224, .m_length = 223, .m_data = "Upload build artifacts to a GitHub release\n\nUSAGE:\n  lake upload <tag>\n\nPacks the root package's `buildDir` into a `tar.gz` archive using `tar` and\nthen uploads the asset to the pre-existing GitHub release `tag` using `gh`."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpUpload___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpUpload___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpUpload = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpUpload___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpClean___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 208, .m_capacity = 208, .m_length = 207, .m_data = "Remove build outputs\n\nUSAGE:\n  lake clean [<package>...]\n\nIf no package is specified, deletes the build directories of every package in\nthe workspace. Otherwise, just deletes those of the specified packages."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpClean___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpClean___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpClean = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpClean___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpShake___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2099, .m_capacity = 2099, .m_length = 2098, .m_data = "Minimize imports in Lean source files\n\nUSAGE:\n  lake shake [OPTIONS] [<MODULE>...]\n\nChecks the current project for unused imports by analyzing generated `.olean`\nfiles to deduce required imports and ensuring that every import contributes\nsome constant or other elaboration dependency.\n\nARGUMENTS:\n  <MODULE>              A module path like `Mathlib`. All files transitively\n                        reachable from the provided module(s) will be checked.\n                        If not specified, uses the package's default targets.\n\nOPTIONS:\n  --force               Skip the `lake build --no-build` sanity check\n  --keep-implied        Preserve imports implied by other imports\n  --keep-prefix         Prefer parent module imports over specific submodules\n  --keep-public         Preserve all `public` imports for API stability\n  --add-public          Add new imports as `public` if they were in the\n                        original public closure\n  --add-downstream <MODULE>\n                        Add the module as an `import` to every checked\n                        module that does not reach it yet, except where\n                        that would create an import cycle\n  --add-public-downstream <MODULE>\n                        Like `--add-downstream`, but add the module as a\n                        `public import` wherever it is not reached through\n                        public imports yet. As these are passed on to\n                        importing modules, this adds far fewer imports.\n                        Only one of these two options can be used, once\n  --explain             Show which constants require each import\n  --fix                 Apply suggested fixes directly to source files\n  --gh-style            Output in GitHub problem matcher format\n\nANNOTATIONS:\n  Source files can contain special comments to control shake behavior:\n\n  * `module -- shake: keep-downstream`\n    Preserves this module in all downstream modules\n\n  * `module -- shake: keep-all`\n    Preserves all existing imports in this module\n\n  * `import X -- shake: keep`\n    Preserves this specific import"};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpShake___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpShake___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpShake = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpShake___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpComparator___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4768, .m_capacity = 4768, .m_length = 4767, .m_data = "Judge a solution against a challenge\n\nUSAGE:\n  lake comparator [--config <FILE>] [--challenge-from-export <FILE>]\n                  [--solution-from-export <FILE>] [--paranoid]\n                  [--inadvisably-no-sandbox]\n\nEstablishes that every named theorem in the solution proves the same statement\nas the challenge, uses no axiom outside the permitted list, and is accepted by\nthe kernel.\n\nThe project is untrusted input: its configuration is evaluated, and its code\nbuilt and exported, inside a `bwrap` sandbox, and none of its `.olean` files\nis ever loaded into Lake's own address space. `bubblewrap` is required, and\nneeds either unprivileged user namespaces or to be installed setuid root.\n\nThe project has to carry a `lake-manifest.json`, because dependencies are\nresolved inside the sandbox and it cannot write to the project directory.\nBuilding the project once, before distributing it, is enough to write one.\n\nOPTIONS:\n  --config=<file>            JSON file describing the challenge (see below)\n                             (default: `comparator.json` in the current\n                             directory)\n  --challenge-from-export=<file>\n                             judge this export as the challenge, instead of\n                             building and exporting `challenge_module`\n  --solution-from-export=<file>\n                             judge this export as the solution, instead of\n                             building and exporting `solution_module`\n  --paranoid                 also run all external checkers bundled with Lean\n                             besides Lean's own kernel: `leanchecker-paranoid`,\n                             `lean4lean`, `nanoda`, `con-leche` and `con-ron`\n  --inadvisably-no-sandbox   disable the built-in sandbox. This can compromise\n                             the result fully and is only advised for expert\n                             users.\n\nCONFIGURATION:\n  The challenge author writes the file and distributes it with the project, so\n  that a solver need only point `lake comparator` at it:\n\n  {\n    \"challenge_module\": \"Challenge\",\n    \"solution_module\": \"Solution\",\n    \"theorem_names\": [\"imo2024_p1\"],\n    \"definition_names\": [],\n    \"permitted_axioms\": [\"propext\", \"Quot.sound\", \"Classical.choice\"],\n    \"external_kernels\": {\"nanoda\": [\"nanoda_bin\"]}\n  }\n\n  `challenge_module`, `solution_module`, `theorem_names` and\n  `permitted_axioms` are required; the rest may be omitted.\n  `definition_names` lists the challenge's definition holes.\n  `permitted_axioms` is deliberately not defaulted: it is what the verdict\n  means, so the challenge author states it. The three above are the ones\n  `#print axioms` treats as a clean proof.\n\n  `external_kernels` names additional checkers to run over the export, each as\n  the command to execute; the solution must satisfy every one of them as well\n  as Lean's own kernel. `enable_nanoda: true` is still accepted and is\n  equivalent to a \"nanoda\" entry of [\"nanoda_bin\"]; name the command in\n  `external_kernels` instead to run it from elsewhere.\n\nEXIT CODES:\n  0                     accepted\n  1                     rejected: statement mismatch, forbidden axiom, kernel\n                        rejection, or a build that did not succeed\n  2                     could not start: `bwrap` or the manifest is missing,\n                        or the configuration is missing, unreadable or\n                        malformed\n\nEXPORTS:\n  The `--*-from-export` options take an NDJSON export as generated by\n  `leanexport` instead of building and exporting either the challenge or the\n  solution. Note that this option does not check that the provided export\n  matches the challenge or solution in the project this command is being run\n  in. This is useful for several scenarios:\n  - Using export files built in virtual machines for extra isolation.\n  - Using export files built by third parties, e.g. because they require\n    extensive computational resources to generate.\n  - Using export files generated through means other than a standard\n    `lake build`.\n\nENVIRONMENT:\n  COMPARATOR_BWRAP      sandbox executable (default: `bwrap` on PATH)\n\n  The exporter is always the `leanexport` of this toolchain, and deliberately\n  not configurable: the export format has to match the compiler that produced\n  the `.olean` files being exported.\n\nHARDENING:\n  `comparator` uses `bwrap` for sandboxing. `/` is bound read-only and the home directories are then\n  covered, so the code being judged builds against the system it expects and reads none of the\n  invoking user's files. Only `.lake` is writable. Only dependency resolution has a network, because\n  it has to fetch git dependencies; the build, the export and any external kernels run in an empty\n  network namespace."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpComparator___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpComparator___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpComparator = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpComparator___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCheck___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2911, .m_capacity = 2911, .m_length = 2910, .m_data = "Check this project against external checker(s)\n\nUSAGE:\n  lake check [--from-export <FILE>] [--paranoid] [--inadvisably-no-sandbox]\n\nBuilds the default build targets, exports them, and replays the result through\nthe kernel, erroring on any use of non-standard axioms.\n\nThe project is untrusted input: its configuration is evaluated, and its code\nbuilt and exported, inside a `bwrap` sandbox, and none of its `.olean` files\nis ever loaded into Lake's own address space. `bubblewrap` is required, and\nneeds either unprivileged user namespaces or to be installed setuid root.\n\nThe project has to carry a `lake-manifest.json`, because dependencies are\nresolved inside the sandbox and it cannot write to the project directory.\nBuilding the project once is enough to write one.\n\nOPTIONS:\n  --from-export=<file>       check this export, instead of building and\n                             exporting the project (see below)\n  --paranoid                 also run all external checkers bundled with Lean\n                             besides Lean's own kernel: `leanchecker-paranoid`,\n                             `lean4lean`, `nanoda`, `con-leche` and `con-ron`\n  --inadvisably-no-sandbox   disable the built-in sandbox. This can compromise\n                             the result fully and is only advised for expert\n                             users.\n\nEXPORTS:\n  The `--from-export` option takes an NDJSON export as generated by\n  `leanexport` instead of building and exporting the entire project. Note that\n  using this option only establishes that the export file is accepted and\n  nothing about the project this command is being run in. This is useful for\n  several scenarios:\n  - Using export files built in virtual machines for extra isolation.\n  - Using export files built by third parties, e.g. because they require\n    extensive computational resources to generate.\n  - Using export files generated through means other than a standard\n    `lake build`.\n\nEXIT CODES:\n  0                     every selected checker accepts the project and it uses\n                        only the permitted axioms\n  1                     a checker rejects it, an axiom is not permitted, or a\n                        build did not succeed\n  2                     could not start: `bwrap` is missing, the project has\n                        no `lake-manifest.json`, or it has no default targets\n\nENVIRONMENT:\n  COMPARATOR_BWRAP      sandbox executable (default: `bwrap` on PATH)\n\n  The exporter is always the `leanexport` of this toolchain, and deliberately\n  not configurable: the export format has to match the compiler that produced\n  the `.olean` files being exported.\n\nHARDENING:\n  The sandbox bounds writes and the network exactly as `lake comparator`'s\n  does, and its limits apply here too. See the HARDENING section of\n  `lake help comparator`.\n\nSee `lake help comparator` to judge a solution against a challenge instead."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCheck___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCheck___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCheck = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCheck___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheCli___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1262, .m_capacity = 1262, .m_length = 1261, .m_data = "Manage the Lake cache\n\nUSAGE:\n  lake cache <COMMAND>\n\nCOMMANDS:\n  get [<mappings>]      download build outputs into the local Lake cache\n  put <mappings>        upload build outputs to a remote cache\n  push                  upload the outputs that builds queued for the remote cache\n  add <mappings>        add input-to-output mappings to the Lake cache\n  clean                 removes ALL from the local Lake cache\n  evict                 remove the artifacts of a shared cache that no workspace links\n  services              print configured remote cache services\n\nSTORE COMMANDS (the usage store, `usage/v1`):\n  usage-entries         list a compile's entries, or a build manifest's\n  usage-record          record compiles in the shared store\n  usage-fetch           fetch an entry's blobs into a directory\n  usage-manifest        upload a build's manifest to the shared store\n  usage-gc              delete the blobs nothing has referenced for 7 days\n\nSTAGING COMMANDS:\n  stage <map> <dir>     copy build outputs from the cache to a directory\n  unstage <dir>         cache build outputs from a staging directory\n  put-staged <dir>      upload build outputs from a staging directory\n\nSee `lake cache help <command>` for more information on a specific command."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheCli___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheCli___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheCli = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheCli___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheGet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3095, .m_capacity = 3095, .m_length = 3094, .m_data = "Download build outputs from a remote service into the Lake cache\n\nUSAGE:\n  lake cache get [<mappings>]\n\nOPTIONS:\n  --max-revs=<n>                  backtrack up to n revisions (default: 100)\n  --rev=<commit-hash>             lookup artifacts only for set revision\n  --package=<name>                fetch outputs for set package\n  --service=<name>                fetch outputs from set cache service\n  --repo=<github-repo>            GitHub repository of the package or its fork\n  --platform=<target-triple>      with Reservoir or --repo, set the platform\n  --toolchain=<name>              with Reservoir or --repo, set the toolchain\n  --scope=<remote-scope>          verbatim scope for a custom endpoint\n  --mappings-only                 only download mappings, delay artifacts\n  --force-download                redownload existing files\n\nDownloads build outputs for packages in the workspace from a remote cache\nservice. The cache service used can be specified via the `--service` option.\nOtherwise, Lake will use the configured default or, if none, Reservoir. See\n`lake cache services` for more information on how to configure services.\n\nBy default, Lake will use Reservoir to download outputs for each\ndependency in the workspace (in order). Non-Reservoir dependencies will be\nskipped. If instead an input-to-outputs mappings file, `--scope`, or `--repo`\nis provided, Lake will default to downloading build outputs for the root\npackage. In either case, if `--package` is specified, Lake will switch to\nonly downloading outputs for it.\n\nTo determine what to download, Lake searches for input-to-output mappings for\na given build of a package via the cache service. This mapping is identified\nby a Git revision and prefixed with a scope derived from the package's name,\nGitHub repository, Lean toolchain, and current platform. The exact configuration\ncan be customized using options.\n\nFor Reservoir, setting `--repo` will cause Lake to lookup outputs for the\npackage by a repository name, rather than the package's. This can be used to\ndownload outputs for a fork of the Reservoir package (if such artifacts are\navailable). The `--platform` and `--toolchain` options can be used to download\nartifacts for a different platform/toolchain configuration than Lake detects.\nFor a custom endpoint, the full prefix Lake uses can be set via `--scope`.\n\nIf `--rev` is not set, Lake uses the package's current revision to lookup\nartifacts. If no mappings are found, Lake will backtrack the Git history up to\n`--max-revs`, looking for a revision with mappings. If `--max-revs` is 0, Lake\nwill search the repository's entire history (or as far as Git will allow).\n\nBy default, Lake will download both the input-to-output mappings and the\noutput artifacts for a package. By using `--mappings-only`, Lake will only\ndownload the mappings and delay downloading artifacts until they are needed.\n\nIf a download for an artifact fails or the download process for a whole\npackage fails, Lake will report this and continue on to the next. Once done,\nif any download failed, Lake will exit with a nonzero status code."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheGet___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheGet___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheGet = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheGet___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCachePut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2240, .m_capacity = 2240, .m_length = 2239, .m_data = "Upload build outputs from the Lake cache to a remote service\n\nUSAGE:\n  lake cache put <mappings>\n\nOPTIONS:\n  --package=<name>                upload for set package\n  --service=<name>                upload to set cache service\n  --scope=<remote-scope>          upload under set scope verbatim\n  --repo=<github-repo>            scope w/ repository + toolchain & platform\n  --toolchain=<name>              with --repo, sets the toolchain\n  --platform=<target-triple>      with --repo, sets the platform\n\nUploads the input-to-output mappings contained in the specified file along\nwith the corresponding output artifacts to a remote cache. The cache service\nused can be specified via the `--service` option. If not specified, Lake will\nuse the system default, or error if none is configured. See the help page of\n`lake cache services` for more information on how to configure services.\n\nFiles are uploaded using the AWS Signature Version 4 authentication protocol\nvia `curl`. Thus, the service should generally be an S3-compatible bucket.\nThe authentication key is set via the `LAKE_CACHE_KEY` environment variable.\n\nA service that accepts only OAuth bearer tokens (e.g., a Cloud Storage bucket\nwithout HMAC keys) is instead named by `LAKE_REMOTE_CACHE`, with a command\nthat prints a token in `LAKE_CACHE_TOKEN_CMD` (see `lake cache services`).\nUploads to it need no key, and they only create objects: an object that is\nalready present is left as it is, which is not an error.\n\nSince Lake does not currently use cryptographically secure hashes for\nartifacts and outputs, uploads to the cache are prefixed with a scope to\navoid clashes. This is controlled by `--scope` or `--repo`. With `--repo`,\nLake will produce a scope by augmenting the repository with toolchain and\nplatform information as it deems necessary. With `--scope`, Lake will use\nthe specified scope verbatim.\n\nArtifacts are uploaded to the artifact endpoint with a file name derived\nfrom their Lake content hash (and prefixed by the repository or scope).\nThe mappings file is uploaded to the revision endpoint with a file name\nderived from the package's current Git revision (and prefixed by the\nfull scope). As such, the command will warn if the work tree currently\nhas changes."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCachePut___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCachePut___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCachePut = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCachePut___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheAdd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1296, .m_capacity = 1296, .m_length = 1295, .m_data = "Add input-to-output mappings to the Lake cache\n\nUSAGE:\n  lake cache add <mappings>\n\nOPTIONS:\n  --package=<name>                add mappings to set package\n  --service=<name>                cache service to fetch from on demand\n  --scope=<remote-scope>          the prefix of artifacts within the service\n  --repo=<github-repo>            for Reservoir, a GitHub repository scope\n  --no-overwrite                  do not overwrite existing mappings\n\nReads a list of input-to-output mappings from the provided file and adds\nthem to the local Lake cache. Mappings already in the cache are overwritten\nunless `--no-overwrite` is specified. Mappings are added for the root package\nunless `--package` is specified.\n\nIf `--service` is provided, the output artifacts can then be fetched lazily\nfrom that service during a Lake build. The service must either be `reservoir`\nor be configured through the Lake system configuration (see the help page of\n`lake cache services` for details).\n\nSince Lake does not currently use cryptographically secure hashes for\nartifacts and outputs, artifacts in a cache service are prefixed with a scope\nto avoid clashes. For Reservoir, this scope can either be a package (set via\n`--scope`) or a repository (set via `--repo`). For S3 services, both options\nare synonymous."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheAdd___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheAdd___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheAdd = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheAdd___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheStage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 475, .m_capacity = 475, .m_length = 474, .m_data = "Copy build outputs from the cache to a staging directory\n\nUSAGE:\n  lake cache stage <mappings> <staging-directory> [--force-overwrite]\n\nCreates the staging directory and copies the mappings file to it. Then,\nit copies all artifacts described within the mappings file from the cache to\nthe staging directory. Artifacts in the staging directory are not overwritten\nunless `--force-overwrite` is specified. Errors if any of the artifacts\ndescribed cannot be found in the cache."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheStage___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheStage___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheStage = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheStage___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheUnstage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 955, .m_capacity = 955, .m_length = 954, .m_data = "Cache build outputs from a staging directory\n\nUSAGE:\n  lake cache unstage <staging-directory> [--force-overwrite]\n\nCopies the mappings and artifacts stored in staging directory (e.g., via\n`lake cache stage`) back into the cache.\n\nReads the mappings file located at `outputs.jsonl` within the staging\ndirectory and writes the mappings to the Lake cache. Then, it copies the\ndescribed artifacts from the staging directory into the cache. Mappings and\nartifacts already in the cache are not overwritten unless `--force-overwrite`\nis specified. An artifact whose bytes do not have the content hash in its file\nname is not copied, and the command fails without writing the mappings. The\nsame holds where the cache's file system cannot hard-link a new artifact to its\nname: a new artifact is published only by a hard link, which never leaves part\nof a file under its name or replaces a file. With `--force-overwrite`, an\nartifact is renamed into place instead."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUnstage___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUnstage___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUnstage = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUnstage___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCachePutStaged___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1000, .m_capacity = 1000, .m_length = 999, .m_data = "Upload build outputs from a staging directory to a remote service\n\nUSAGE:\n  lake cache put-staged <staging-directory>\n\nOPTIONS:\n  --rev=<commit-hash>             upload for set revision\n  --service=<name>                upload to set cache service\n  --scope=<remote-scope>          upload under set scope verbatim\n  --repo=<github-repo>            scope w/ repository + toolchain & platform\n  --toolchain=<name>              with --repo, set the toolchain\n  --platform=<target-triple>      with --repo, set the platform\n\nWorks like `lake cache put` but uploads outputs from the staging directory\ninstead of the Lake cache.\n\nDoes not configure the workspace and thus does not execute arbitrary user\ncode. However, because of this, the package's platform and toolchain settings\nwill not be automatically detected for `--repo` and must be specified manually\nvia `--platform` and `--toolchain` (if needed). Similarly, the source revision\nthe outputs correspond to must be manually specified via `--rev`."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCachePutStaged___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCachePutStaged___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCachePutStaged = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCachePutStaged___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCachePush___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5169, .m_capacity = 5169, .m_length = 5168, .m_data = "Upload the outputs that builds queued for the shared remote cache\n\nUSAGE:\n  lake cache push [--wait] [--follow <file>]\n\nOPTIONS:\n  --wait                          wait for a push that is running, then push\n  --follow <file>                 keep pushing what a build queues while it\n                                  holds the lock on <file> (builds with the\n                                  claim/push mechanism enabled start their\n                                  push this way; physical claims still need\n                                  `LAKE_CLAIM_SLOTS`)\n\nWith `LAKE_REMOTE_CACHE_QUEUE` set to true and `LAKE_REMOTE_CACHE` naming an\n`s3` service (see `lake cache services`), a build appends each output that it\ncompiled (not one it replayed or restored) to the queue `push.jsonl` in the\nLake cache directory. It uploads nothing itself. It queues nothing while\n`LEAN_GITHASH` names a Lean other than the one it runs.\n\nThis command empties the queue without loading a workspace. For each entry, it\nhashes the cache artifacts again. An entry whose artifact is gone, or no longer\nmatches its hash, is dropped and recorded in `push-dropped.jsonl`, and a\nchanged artifact is moved to the cache's `quarantine` directory. A module's\noutputs are packed into one archive. The push\ncopies the bytes it uploads into `push-staging` in the cache directory,\npreparing up to 16 entries at once (one per CPU). Each artifact is uploaded\nunder its SHA-256, then, once all of its artifacts are present, the entry's\ninput-to-output mapping, each only if the object is not present\nyet. An entry that fails to be packed or uploaded stays in the queue.\n\nOne push runs at a time. Another one exits at once (with status 0), unless\n`--wait` is set, and the running one also uploads any entry appended while it\nruns. At the end, the push writes its counts to `remote-status-push.json` in the\ncache directory. It exits with status 1 if entries remain in the queue.\n\nA build with the queue on claims no input unless `LAKE_CLAIM_SLOTS` is set\n(and `LAKE_REMOTE_CACHE_CLAIMS` is not false). It names how many of the\nbuild's compiles must already run before it claims the next input and waits\nfor other builds; `0` claims every input. Claims let machines that build the\nsame targets at once compile each one once, but they were measured to cost\nwall time on both machines (see `Lake.Build.Claim`), so they are off by\ndefault; a build that claims nothing still queues its outputs and pushes\nthem.\n\nA build that claims creates the object `claim/<scope>/<inputHash>` in the\nremote cache if no build holds it, and rewrites it while it compiles. With a\nworker free it compiles at once, and neither claims nor waits. A build whose\ncompiles fill its slots and that finds the claim taken waits for the input's\nmapping instead of compiling, and takes the claim over when the claim says\nthat the compile failed, when the claim says that its compile or its upload\nstill runs but its holder (the build, or the push that uploads its outputs)\nis a process of this machine that no longer runs and the build has seen that\nholder gone, with the claim unchanged, for 5 seconds, or when the remote cache\nhas not replaced it for `LAKE_CLAIM_TAKEOVER_SECS` seconds (600 by default) or\nthe build has seen it unchanged for that long by its own clock.\nBuilds that see each other compiling share the inputs out: each gives every\ninput it is about to compile to one of the builds whose live claim saying\n`building` it has read, by the input's hash, claims its own and leaves the\nothers. It takes an input that its build left unclaimed for\n`LAKE_CLAIM_DEFER_SECS` seconds (15 by default, 0 to leave none), and then\nleaves that build no more inputs until it sees it compiling again. A build\nthat has seen no other build compiling claims every input it reaches.\nEach send of a claim request ends within 20 seconds, or fails, as does one\nwhose answer is larger than 64 KiB. A claim request that did not reach the\nremote cache is sent again after 1 and 2 seconds, as is a read that timed out\nor got a server error. A write that got a server error is sent once more; if\nthat send finds the claim written, a read tells whether this build wrote it.\nA send may first run `LAKE_CACHE_TOKEN_CMD` (when no token is held, or it is\nolder than 45 minutes), and one that the remote cache refuses for its token\nruns it again and is sent once more. Each run may take 60 seconds. So a claim\nrequest takes at most 483 seconds (63 when the command does not run), and a\nwrite that got a server error at most 1,450 (190). After its first queued\noutput, a build that claims inputs starts this command itself, once, detached,\nas\n`lake cache push --wait --follow <file>` with a lock file that the build holds\nuntil it ends: the push uploads each output as the build queues it, tries an\nupload that failed again every 30 seconds while the build runs, ends after the\nbuild has ended (also when the Lake process goes on, as `lake exe` does), and\nmarks each claim done once its mapping is uploaded. Its output goes to\n`push.log` in the cache directory. A claim that cannot be read or written is a\nmiss: the build compiles as it would without claims."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCachePush___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCachePush___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCachePush = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCachePush___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheClean___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 420, .m_capacity = 420, .m_length = 419, .m_data = "Removes ALL files from the local Lake cache\n\nUSAGE:\n  lake cache clean\n\nDeletes the configured Lake cache directory. If a workspace configuration\nexists, this will delete the cache directory it uses. Otherwise, it will\ndelete the default Lake cache directory for the system. It refuses a shared\ncache (see `lake cache help evict`), which other Lake processes may use: delete\nthat directory when no Lake process uses it."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheClean___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheClean___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheClean = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheClean___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheEvict___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1532, .m_capacity = 1532, .m_length = 1531, .m_data = "Remove the artifacts of a shared Lake cache that no workspace links\n\nUSAGE:\n  lake cache evict\n\nWith LAKE_CACHE_PER_MOUNT=true and no LAKE_CACHE_DIR, Lake gives the\nworkspaces of one user on one mount one shared cache: <mount>/.lake-cache-<uid>,\nor lake-shared in $XDG_CACHE_HOME (else ~/.cache) on the same mount, which no\nother user can reach, and none on tmpfs or ramfs. Set LAKE_ARTIFACT_CACHE=true and\nLAKE_RESTORE_ARTIFACTS=true with it, so that each workspace links the\nartifacts it uses. Each Lake process that uses a shared cache holds a shared\nlock on its .lake-wrapper.lock while it runs, and the processes it starts\ninherit it.\n\nThis command removes from the cache (LAKE_CACHE_DIR, else the shared cache of\nthe current directory's mount) each artifact that no workspace links and whose\nlinks have not changed for LAKE_CACHE_EVICT_MINUTES (default 1440), and the\nlocal output records that name one. It removes files only under the exclusive\nlock. To take it, it holds .lake-wrapper.gate, which new Lake processes wait\nfor up to 10 s, so that overlapping ones end; after 3 tries 30 s apart it\nstops, so that a Lake that runs for long (`lake serve`) delays starts by at\nmost 30 s an hour. One eviction runs at a time. It refuses a cache that\nanother user could reach, and a run inside a Lake process that uses the cache\n(such as\n`lake env`). With LAKE_CACHE_EVICT_MINUTES set, a Lake process on a shared\ncache starts one in the background at most once an hour; it writes its output\nto .lake-wrapper.evict.log in the cache."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheEvict___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheEvict___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheEvict = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheEvict___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheUsageEntries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1428, .m_capacity = 1428, .m_length = 1427, .m_data = "List the usage store's entries of a compile, or of a build's manifest\n\nUSAGE:\n  lake cache usage-entries --compile <COMPILE.json> [--store <dir>|<url>]\n                           [--json]\n  lake cache usage-entries --manifest <commit> [--builder <name>]\n                           [--store <dir>|<url>] --out <file>\n\nThe usage store (`usage/v1`) holds the entries that `lake decide` and `lake\nbuild` keep modules from. Its local backend is in the workspace's Lake cache;\nits shared backend is below the `usageEndpoint` of the `s3` service that\n`LAKE_REMOTE_CACHE` names (a service without one has no shared backend), and\nrequests to it carry the token of `LAKE_CACHE_TOKEN_CMD`. `--store` names a\nstore instead: a `usage/v1` directory alone, or a shared store's `usage/v1` URL\nread through the local store. `--offline` reads the local backend only.\n\nWith `--compile`, prints the names of the entries of the compile's identity,\nlocal then shared, one per line (or a JSON object with `--json`).\n\nWith `--manifest`, reads `manifests/<commit>/<name>.json` (the builder\ndefaults to `buck`) and writes one `usage-gate-entries/1` JSON line per module\nwhose row names an entry: the entry's bytes, the digests (`<sha256>:<size>`)\nof the blobs it names, and its file checks' bytes. A row whose bytes do not\nhash to its digests is left out and named on stderr.\n\nPrints `UNKNOWN` and why, and exits 2, when it could not read what it lists."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageEntries___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageEntries___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageEntries = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageEntries___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheUsageRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1570, .m_capacity = 1570, .m_length = 1569, .m_data = "Record compiles in the shared usage store\n\nUSAGE:\n  lake cache usage-record --compile <COMPILE.json> --outputs <dir>\n                          [--commit <sha>] [--writer lake|buck]\n                          [--store <dir>|<url>] [--json]\n  lake cache usage-record --batch <file> [--commit <sha>] [--writer lake|buck]\n                          [--store <dir>|<url>] [--json]\n  lake cache usage-record --entry <sha256>... [--store <url>] [--json]\n\nRecords the compile COMPILE.json describes, whose outputs are the files of\n<dir>: one per part (`olean`, `olean.server`, `olean.private`, `ilean`,\n`ir.sig`, `ir`, `c`, `bc`, `log`), its records `qkeys`, `qcontrib` and\n`qtimes`, its read record `reads.json`, and for a Buck compile `handed.json`.\nIt refuses a <dir> without `olean` and `ilean`, and for a `module` file\nwithout `olean.server` and `olean.private`. Its key record must name this\ncompile, and its closure's records must bind. A question trace `qtrace` is\nrecorded too: each answer in it must be the one the closure's records give. With `--batch`, each line of <file> is `{\"compile\": <COMPILE.json>,\n\"outputs\": <dir>}`; a <file> that lists none is `UNKNOWN` (exit 2). With\n`--entry`, records entries of the workspace's local store that `lake build`\nwrote.\n\nPuts the blobs the shared store lacks, then the entry, then the entry's name\nfirst in its identity's index. Prints each entry's name (with `--json`, a line\nwith its manifest row). A write that the store refuses (an identity that may\nnot write it gets HTTP 403) fails: nothing is written elsewhere instead."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageRecord___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageRecord___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageRecord = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageRecord___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheUsageFetch___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 272, .m_capacity = 272, .m_length = 271, .m_data = "Fetch an entry's blobs from the usage store\n\nUSAGE:\n  lake cache usage-fetch --entry <sha256> --into <dir> [--store <dir>|<url>]\n\nWrites the entry's blobs into <dir> in the layout `usage-record` reads, and\nthe entry itself as `ENTRY.json`. Each blob's SHA-256 is checked."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageFetch___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageFetch___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageFetch = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageFetch___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheUsageManifest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 464, .m_capacity = 464, .m_length = 463, .m_data = "Upload a build's manifest to the shared usage store\n\nUSAGE:\n  lake cache usage-manifest --commit <sha> --builder <name> --file <manifest>\n                            [--store <dir>|<url>]\n\nUploads <manifest> as `manifests/<sha>/<name>.json`: what one build of the\ncommit made of each module (`{\"v\":1, \"commit\", \"builder\", \"modules\"}`),\nonce each row's inline entry and file checks hash to its digests. A manifest\nthat another run put there first is left as it is."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageManifest___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageManifest___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageManifest = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageManifest___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheUsageGc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1754, .m_capacity = 1754, .m_length = 1753, .m_data = "Delete the usage store's blobs that nothing has referenced for a while\n\nUSAGE:\n  lake cache usage-gc [--unreferenced-for <n>d|h|m|s] [--local]\n                      [--store <dir>|<url>]\n\nA blob is referenced when an index (`idx/`) names it as an entry, when such\nan entry names it, or when a manifest (`manifests/`) younger than 30 days names\nit. The collection lists `cas/`, reads every index and manifest, and marks each\nblob nothing references (`gc/unreferenced/<sha256>`) with the time it first\nsaw it so. It deletes a blob only once its mark is older than\n`--unreferenced-for` (default 7d), and only if the blob is still the one it\nlisted (its generation and metageneration; in a local store, its inode and\nmodification time): a writer of this Lake that reuses a marked blob rewrites it\nfirst. A writer of an older Lake, version-2 writers before this collection\nincluded, does not: stop every such writer before collecting. It\nremoves the mark of a blob that is referenced again or rewritten, and deletes\neach manifest older than 30 days. An index, manifest or entry it cannot read\nstops it before it deletes anything: the error names the file, and the one\nindex or manifest to remove to go on without it.\n\nWithout `--local` or a <dir>, it collects the shared store; with them, the\nlocal one (the workspace's, or <dir>), under its collection lock. Lake also\ncollects the local store at a build's start, at most once a day, but not under\n`--no-build` or in a command that builds nothing, such as `lake env`. When that\nstops, each build of the next day prints the error and does not collect,\nunless a file that the error names has changed or this command has finished\non that store. Prints what it did, and `UNKNOWN` (exit 2) when it listed no\nblob."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageGc___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageGc___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheUsageGc = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheUsageGc___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpCacheServices___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6722, .m_capacity = 6722, .m_length = 6721, .m_data = "Print configured remote cache services\n\nUSAGE:\n  lake cache services\n\nPrints the name of each configured remote cache services (one per line).\nAdditional services can be added by modifying the system Lake configuration.\nThe exact location of the this configuration file is system dependent and can\nbe set by `LAKE_CONFIG`, but it is usually located at `~/.lake/config.toml`.\n\nThe configuration of the system cache could look something like the following:\n\n  cache.defaultService = \"my-s3\"\n  cache.defaultUploadService = \"my-s3\"\n\n  [[cache.service]]\n  name = \"my-s3\"\n  kind = \"s3\"\n  artifactEndpoint = \"https://my-s3.com/a0\"\n  revisionEndpoint = \"https://my-s3.com/r0\"\n  usageEndpoint = \"https://my-s3.com/u0\"\n\nAn `s3` service's optional `usageEndpoint` is where its usage store lives\n(`lake cache help usage-entries`); a service without it holds no usage store,\nsince every writer of its artifacts could write one there.\n\nIf no `cache.defaultService` is configured, Lake will use Reservoir by default.\n\nRequests to an `s3` service that accepts only OAuth bearer tokens (e.g., a\nCloud Storage bucket without HMAC keys) can carry a token:\n\n  LAKE_REMOTE_CACHE=<name>      the service that receives the token\n  LAKE_CACHE_TOKEN_CMD=<cmd>    a shell command that prints the token\n\nThe command must print the bare token (not `Bearer <token>` or a JSON\ndocument), which may contain only the characters RFC 6750 allows: letters,\ndigits, and `-._~+/=`. Lake refuses any other output, without showing it.\n\nLake runs the command (with `sh -c`) when it first sends such a request, not\nat startup. It reuses the token for up to 45 minutes, and it runs the command\nagain and retries the request once if the service refuses the token (HTTP\n401). The command runs in a session of its own, so a Ctrl-C that stops Lake\ndoes not stop it; a command that has not ended after 60 seconds is stopped,\nwith every process it started, and fails. If the command fails, Lake reports\nthe same error for 60 seconds without running it again (for 5 minutes if it\nwas stopped after 60 seconds).\n\nThe token goes only to the hosts of the service's artifact endpoint and of\nits `usageEndpoint` (if it has one), as `Authorization: Bearer <token>`, and\nonly through a temporary file that `curl` reads: never on a command line.\nThose endpoints must use HTTPS, unless their host is a loopback address\n(`localhost`, `127.x.x.x`, `[::1]`). A request that\ncarries the token follows no redirect (a redirect is an error) and ignores\nthe user's `.curlrc`. A process Lake starts does not get the token, though\nit inherits both variables from Lake's environment.\n\nA build that uploads to such a service (`LAKE_REMOTE_CACHE_QUEUE`; see\n`lake cache push`) can also claim an input before it compiles it:\n\n  LAKE_CLAIM_SLOTS=<n>             claim an input, and wait for other builds,\n                                   once `n` compiles of this build already run\n                                   (unset by default: no input is claimed,\n                                   since claims were measured to cost wall\n                                   time; 0 claims every input)\n  LAKE_REMOTE_CACHE_CLAIMS=false   claim nothing, whatever `LAKE_CLAIM_SLOTS`\n                                   says, and do not push in the background\n  LAKE_CLAIM_TAKEOVER_SECS=<n>     take a claim over after the remote cache has\n                                   not replaced it, or the build has seen it\n                                   unchanged, for `n` seconds (600 by\n                                   default); the holder rewrites its claims\n                                   every 60 seconds, or every `n/4` seconds if\n                                   that is less\n  LAKE_CLAIM_DEFER_SECS=<n>        claim an input that the build it belongs to\n                                   has left unclaimed for `n` seconds (15 by\n                                   default; 0 claims every input at once, so\n                                   the build that is ahead takes nearly all of\n                                   them)\n  LAKE_PUSH_SHELL=<path>           the shell that starts the background push\n                                   (`/bin/bash` by default); it must close\n                                   every descriptor by number, and where it is\n                                   missing the push runs before the build ends\n\nA mapping that a build read from the remote cache stays in the local cache.\nOnce `LAKE_REMOTE_CACHE` no longer names that service, Lake reads none of its\nartifacts from the remote cache: a missing one is compiled again. While it\nnames one, a local mapping whose artifacts were pruned does not hide the\nremote cache: Lake reads the remote mapping instead. A downloaded archive\nthat does not unpack is a miss: Lake compiles the module and moves the\narchive into the cache's `quarantine` directory.\n\nA read of a mapping or an artifact of the remote cache gives up after 3\nseconds without a connection or without progress, and is tried once more\nafter 1 second: such a read of a remote cache that does not answer ends after\nabout 7 seconds, and is a miss. A read whose connection is refused is a miss\nat once, and one whose host name does not resolve after about 1 second (it is\ntried once more). After 3 reads in a row fail in any of these ways (a read\nthat failed once its transfers took 3 seconds or more, or that got no answer\nbecause it could not reach the remote; what a read waits before its transfer,\ne.g. behind other reads, does not count) and such reads have gone on for 3\nseconds, the build stops reading mappings and artifacts of the remote cache\nand compiles its targets (claims, if they are on, are still requested). While\nthe reads are stopped, at most one probe read every 2 seconds, in place of a\nmapping read the build skips and in the background, checks the remote again;\nthe first that gets an answer resumes the reads. `remote-status-read.json` in\nthe cache directory says how many times the build stopped, probed and resumed\n(`stops`, `probes`, `resumes`), and `stopped` if the build ended stopped. An\nupload of `lake cache push` gives up after 30 seconds without progress, or\nafter 60 seconds and one more for each MiB that its `curl` run uploads, and one\nthat failed transiently (a timeout, a host that could not be resolved, or HTTP\n408, 429, 500, 502, 503, 504, 522 or 524) is tried again up to 3 times. A push\nremoves the entries it uploaded from the queue as it goes, so a push that is\nstopped keeps its progress. A push you run whose first entries reach no\nservice at all stops there and keeps every entry queued\n(`remote-status-push.json` says so); a build's own push tries them again every\n30 seconds while the build runs."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheServices___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheServices___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpCacheServices = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpCacheServices___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpScriptCli___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 287, .m_capacity = 287, .m_length = 286, .m_data = "Manage Lake scripts\n\nUSAGE:\n  lake script <COMMAND>\n\nCOMMANDS:\n  list                  list available scripts\n  run <script>          run a script\n  doc <script>          print the docstring of a given script\n\nSee `lake script help <command>` for more information on a specific command."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpScriptCli___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpScriptCli___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpScriptCli = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpScriptCli___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpScriptList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 144, .m_capacity = 144, .m_length = 143, .m_data = "List available scripts\n\nUSAGE:\n  lake script list\n\nALIAS: lake scripts\n\nThis command prints the list of all available scripts in the workspace."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpScriptList___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpScriptList___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpScriptList = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpScriptList___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpScriptRun___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 290, .m_capacity = 290, .m_length = 289, .m_data = "Run a script\n\nUSAGE:\n  lake script run [[<package>/]<script>] [<args>...]\n\nALIAS: lake run\n\nThis command runs the `script` of the workspace (or the specific `package`),\npassing `args` to it.\n\nA bare `lake run` command will run the default script(s) of the root package\n(with no arguments)."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpScriptRun___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpScriptRun___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpScriptRun = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpScriptRun___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpScriptDoc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 151, .m_capacity = 151, .m_length = 150, .m_data = "Print a script's docstring\n\nUSAGE:\n  lake script doc [<package>/]<script>\n\nPrint the docstring of `script` in the workspace or the specific `package`."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpScriptDoc___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpScriptDoc___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpScriptDoc = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpScriptDoc___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpServe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 214, .m_capacity = 214, .m_length = 213, .m_data = "Start the Lean language server\n\nUSAGE:\n  lake serve [-- <args>...]\n\nRun the language server of the Lean installation (i.e., via `lean --server`)\nwith the package configuration's `moreServerArgs` field and `args`.\n"};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpServe___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpServe___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpServe = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpServe___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1235, .m_capacity = 1235, .m_length = 1234, .m_data = "Execute a command in Lake's environment\n\nUSAGE:\n  lake env [<cmd>] [<args>...]\n\nSpawns a new process executing `cmd` with the given `args` and with\nthe environment set based on the detected Lean/Lake installations and\nthe workspace configuration (if it exists).\n\nSpecifically, this command sets the following environment variables:\n\n  LAKE                  set to the detected Lake executable\n  LAKE_HOME             set to the detected Lake home\n  LEAN_SYSROOT          set to the detected Lean toolchain directory\n  LEAN_AR               set to the detected Lean `ar` binary\n  LEAN_CC               set to the detected `cc` (if not using the bundled one)\n  LEAN_PATH             adds Lake's and the workspace's Lean library dirs\n  LEAN_SRC_PATH         adds Lake's and the workspace's source dirs\n  PATH                  adds Lean's, Lake's, and the workspace's binary dirs\n  PATH                  adds Lean's and the workspace's library dirs (Windows)\n  DYLD_LIBRARY_PATH     adds Lean's and the workspace's library dirs (MacOS)\n  LD_LIBRARY_PATH       adds Lean's and the workspace's library dirs (other)\n\nA bare `lake env` will print out the variables set and their values,\nusing the form NAME=VALUE like the POSIX `env` command."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpEnv___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpEnv___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpEnv = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpEnv___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpExe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 379, .m_capacity = 379, .m_length = 378, .m_data = "Build an executable target and run it in Lake's environment\n\nUSAGE:\n  lake exe <exe-target> [<args>...]\n\nALIAS: lake exec\n\nLooks for the executable target in the workspace (see `lake help build` to\nlearn how to specify targets), builds it if it is out of date, and then runs\nit with the given `args` in Lake's environment (see `lake help env` for how\nthe environment is set up)."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpExe___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpExe___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpExe = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpExe___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpSamply___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1247, .m_capacity = 1247, .m_length = 1246, .m_data = "Profile an executable target with samply and demangle Lean names\n\nUSAGE:\n  lake samply [OPTIONS] <exe-target> [-- [<samply-args>...] [-- <exe-args>...]]\n\nBuilds the executable target, records a CPU profile using samply, symbolicates\nthe raw addresses, demangles Lean compiler names, and writes a Firefox Profiler\nJSON file.\n\nOPTIONS:\n  -o FILE               output path (default: ./profile-demangled.json.gz)\n  --raw                 save the raw profile without serving (default: ./profile-raw.json.gz)\n  --no-serve            write output file and exit without serving it\n\nAnything after `--` is forwarded verbatim to `samply record`. An inner `--`\nseparates samply's own flags from the profiled executable's arguments, e.g.:\n\n  lake samply mergeSort                          # no samply or exe args\n  lake samply mergeSort -- --rate 2000           # only samply args\n  lake samply mergeSort -- -- 10                 # only exe args\n  lake samply mergeSort -- --rate 2000 -- 10     # both\n\nRun `samply record --help` to see samply's flags.\n\nREQUIREMENTS:\n  samply                cargo install samply\n  curl, gzip            standard on most Linux/macOS systems\n\nOpen the output file in Firefox Profiler at https://profiler.firefox.com/from-file/"};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpSamply___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpSamply___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpSamply = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpSamply___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpLean___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 395, .m_capacity = 395, .m_length = 394, .m_data = "Elaborate a Lean file in the context of the Lake workspace\n\nUSAGE:\n  lake lean <file> [-- <args>...]\n\nBuild the imports of the given file and then runs `lean` on it using\nthe workspace's root package's additional Lean arguments and the given args\n(in that order). The `lean` process is executed in Lake's environment like\n`lake env lean` (see `lake help env` for how the environment is set up)."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpLean___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpLean___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpLean = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpLean___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Help_0__Lake_helpTranslateConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 557, .m_capacity = 557, .m_length = 556, .m_data = "Translate a Lake configuration file into a different language\n\nUSAGE:\n  lake translate-config <lang> [<out-file>]\n\nTranslates the loaded package's configuration into another of\nLake's supported configuration languages (i.e., either `lean` or `toml`).\nThe produced file is written to `out-file` or, if not provided, the path of\nthe configuration file with the new language's extension. If the output file\nalready exists, Lake will error.\n\nTranslation is lossy. It does not preserve comments or formatting and\nnon-declarative configuration will be discarded."};
static const lean_object* l___private_Lake_CLI_Help_0__Lake_helpTranslateConfig___closed__0 = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpTranslateConfig___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_Help_0__Lake_helpTranslateConfig = (const lean_object*)&l___private_Lake_CLI_Help_0__Lake_helpTranslateConfig___closed__0_value;
static const lean_string_object l_Lake_helpScript___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "list"};
static const lean_object* l_Lake_helpScript___closed__0 = (const lean_object*)&l_Lake_helpScript___closed__0_value;
static const lean_string_object l_Lake_helpScript___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "run"};
static const lean_object* l_Lake_helpScript___closed__1 = (const lean_object*)&l_Lake_helpScript___closed__1_value;
static const lean_string_object l_Lake_helpScript___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "doc"};
static const lean_object* l_Lake_helpScript___closed__2 = (const lean_object*)&l_Lake_helpScript___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_helpScript(lean_object*);
LEAN_EXPORT lean_object* l_Lake_helpScript___boxed(lean_object*);
static const lean_string_object l_Lake_helpCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "get"};
static const lean_object* l_Lake_helpCache___closed__0 = (const lean_object*)&l_Lake_helpCache___closed__0_value;
static const lean_string_object l_Lake_helpCache___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "put"};
static const lean_object* l_Lake_helpCache___closed__1 = (const lean_object*)&l_Lake_helpCache___closed__1_value;
static const lean_string_object l_Lake_helpCache___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l_Lake_helpCache___closed__2 = (const lean_object*)&l_Lake_helpCache___closed__2_value;
static const lean_string_object l_Lake_helpCache___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stage"};
static const lean_object* l_Lake_helpCache___closed__3 = (const lean_object*)&l_Lake_helpCache___closed__3_value;
static const lean_string_object l_Lake_helpCache___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unstage"};
static const lean_object* l_Lake_helpCache___closed__4 = (const lean_object*)&l_Lake_helpCache___closed__4_value;
static const lean_string_object l_Lake_helpCache___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "put-staged"};
static const lean_object* l_Lake_helpCache___closed__5 = (const lean_object*)&l_Lake_helpCache___closed__5_value;
static const lean_string_object l_Lake_helpCache___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "clean"};
static const lean_object* l_Lake_helpCache___closed__6 = (const lean_object*)&l_Lake_helpCache___closed__6_value;
static const lean_string_object l_Lake_helpCache___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "evict"};
static const lean_object* l_Lake_helpCache___closed__7 = (const lean_object*)&l_Lake_helpCache___closed__7_value;
static const lean_string_object l_Lake_helpCache___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "push"};
static const lean_object* l_Lake_helpCache___closed__8 = (const lean_object*)&l_Lake_helpCache___closed__8_value;
static const lean_string_object l_Lake_helpCache___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "services"};
static const lean_object* l_Lake_helpCache___closed__9 = (const lean_object*)&l_Lake_helpCache___closed__9_value;
static const lean_string_object l_Lake_helpCache___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "usage-entries"};
static const lean_object* l_Lake_helpCache___closed__10 = (const lean_object*)&l_Lake_helpCache___closed__10_value;
static const lean_string_object l_Lake_helpCache___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "usage-record"};
static const lean_object* l_Lake_helpCache___closed__11 = (const lean_object*)&l_Lake_helpCache___closed__11_value;
static const lean_string_object l_Lake_helpCache___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "usage-fetch"};
static const lean_object* l_Lake_helpCache___closed__12 = (const lean_object*)&l_Lake_helpCache___closed__12_value;
static const lean_string_object l_Lake_helpCache___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "usage-manifest"};
static const lean_object* l_Lake_helpCache___closed__13 = (const lean_object*)&l_Lake_helpCache___closed__13_value;
static const lean_string_object l_Lake_helpCache___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "usage-gc"};
static const lean_object* l_Lake_helpCache___closed__14 = (const lean_object*)&l_Lake_helpCache___closed__14_value;
LEAN_EXPORT lean_object* l_Lake_helpCache(lean_object*);
LEAN_EXPORT lean_object* l_Lake_helpCache___boxed(lean_object*);
static const lean_string_object l_Lake_help___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "new"};
static const lean_object* l_Lake_help___closed__0 = (const lean_object*)&l_Lake_help___closed__0_value;
static const lean_string_object l_Lake_help___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "init"};
static const lean_object* l_Lake_help___closed__1 = (const lean_object*)&l_Lake_help___closed__1_value;
static const lean_string_object l_Lake_help___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "build"};
static const lean_object* l_Lake_help___closed__2 = (const lean_object*)&l_Lake_help___closed__2_value;
static const lean_string_object l_Lake_help___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "check-build"};
static const lean_object* l_Lake_help___closed__3 = (const lean_object*)&l_Lake_help___closed__3_value;
static const lean_string_object l_Lake_help___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "query"};
static const lean_object* l_Lake_help___closed__4 = (const lean_object*)&l_Lake_help___closed__4_value;
static const lean_string_object l_Lake_help___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "update"};
static const lean_object* l_Lake_help___closed__5 = (const lean_object*)&l_Lake_help___closed__5_value;
static const lean_string_object l_Lake_help___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "upgrade"};
static const lean_object* l_Lake_help___closed__6 = (const lean_object*)&l_Lake_help___closed__6_value;
static const lean_string_object l_Lake_help___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "pack"};
static const lean_object* l_Lake_help___closed__7 = (const lean_object*)&l_Lake_help___closed__7_value;
static const lean_string_object l_Lake_help___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unpack"};
static const lean_object* l_Lake_help___closed__8 = (const lean_object*)&l_Lake_help___closed__8_value;
static const lean_string_object l_Lake_help___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "upload"};
static const lean_object* l_Lake_help___closed__9 = (const lean_object*)&l_Lake_help___closed__9_value;
static const lean_string_object l_Lake_help___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cache"};
static const lean_object* l_Lake_help___closed__10 = (const lean_object*)&l_Lake_help___closed__10_value;
static const lean_string_object l_Lake_help___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "test"};
static const lean_object* l_Lake_help___closed__11 = (const lean_object*)&l_Lake_help___closed__11_value;
static const lean_string_object l_Lake_help___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "check-test"};
static const lean_object* l_Lake_help___closed__12 = (const lean_object*)&l_Lake_help___closed__12_value;
static const lean_string_object l_Lake_help___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lint"};
static const lean_object* l_Lake_help___closed__13 = (const lean_object*)&l_Lake_help___closed__13_value;
static const lean_string_object l_Lake_help___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "check-lint"};
static const lean_object* l_Lake_help___closed__14 = (const lean_object*)&l_Lake_help___closed__14_value;
static const lean_string_object l_Lake_help___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "shake"};
static const lean_object* l_Lake_help___closed__15 = (const lean_object*)&l_Lake_help___closed__15_value;
static const lean_string_object l_Lake_help___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "comparator"};
static const lean_object* l_Lake_help___closed__16 = (const lean_object*)&l_Lake_help___closed__16_value;
static const lean_string_object l_Lake_help___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "check"};
static const lean_object* l_Lake_help___closed__17 = (const lean_object*)&l_Lake_help___closed__17_value;
static const lean_string_object l_Lake_help___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "script"};
static const lean_object* l_Lake_help___closed__18 = (const lean_object*)&l_Lake_help___closed__18_value;
static const lean_string_object l_Lake_help___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "scripts"};
static const lean_object* l_Lake_help___closed__19 = (const lean_object*)&l_Lake_help___closed__19_value;
static const lean_string_object l_Lake_help___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "serve"};
static const lean_object* l_Lake_help___closed__20 = (const lean_object*)&l_Lake_help___closed__20_value;
static const lean_string_object l_Lake_help___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "env"};
static const lean_object* l_Lake_help___closed__21 = (const lean_object*)&l_Lake_help___closed__21_value;
static const lean_string_object l_Lake_help___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "exe"};
static const lean_object* l_Lake_help___closed__22 = (const lean_object*)&l_Lake_help___closed__22_value;
static const lean_string_object l_Lake_help___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "exec"};
static const lean_object* l_Lake_help___closed__23 = (const lean_object*)&l_Lake_help___closed__23_value;
static const lean_string_object l_Lake_help___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "samply"};
static const lean_object* l_Lake_help___closed__24 = (const lean_object*)&l_Lake_help___closed__24_value;
static const lean_string_object l_Lake_help___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lake_help___closed__25 = (const lean_object*)&l_Lake_help___closed__25_value;
static const lean_string_object l_Lake_help___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "translate-config"};
static const lean_object* l_Lake_help___closed__26 = (const lean_object*)&l_Lake_help___closed__26_value;
static const lean_string_object l_Lake_help___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "explain"};
static const lean_object* l_Lake_help___closed__27 = (const lean_object*)&l_Lake_help___closed__27_value;
static const lean_string_object l_Lake_help___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l_Lake_help___closed__28 = (const lean_object*)&l_Lake_help___closed__28_value;
static const lean_string_object l_Lake_help___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "usage"};
static const lean_object* l_Lake_help___closed__29 = (const lean_object*)&l_Lake_help___closed__29_value;
LEAN_EXPORT lean_object* l_Lake_help(lean_object*);
LEAN_EXPORT lean_object* l_Lake_help___boxed(lean_object*);
static lean_object* _init_l_Lake_usage(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_2_ = l_Lake_uiVersionString___redArg();
v___x_3_ = ((lean_object*)(l_Lake_usage___closed__0));
v___x_4_ = lean_string_append(v___x_2_, v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_helpScript(lean_object* v_x_102_){
_start:
{
lean_object* v___x_103_; uint8_t v___x_104_; 
v___x_103_ = ((lean_object*)(l_Lake_helpScript___closed__0));
v___x_104_ = lean_string_dec_eq(v_x_102_, v___x_103_);
if (v___x_104_ == 0)
{
lean_object* v___x_105_; uint8_t v___x_106_; 
v___x_105_ = ((lean_object*)(l_Lake_helpScript___closed__1));
v___x_106_ = lean_string_dec_eq(v_x_102_, v___x_105_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; uint8_t v___x_108_; 
v___x_107_ = ((lean_object*)(l_Lake_helpScript___closed__2));
v___x_108_ = lean_string_dec_eq(v_x_102_, v___x_107_);
if (v___x_108_ == 0)
{
lean_object* v___x_109_; 
v___x_109_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpScriptCli___closed__0));
return v___x_109_;
}
else
{
lean_object* v___x_110_; 
v___x_110_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpScriptDoc___closed__0));
return v___x_110_;
}
}
else
{
lean_object* v___x_111_; 
v___x_111_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpScriptRun___closed__0));
return v___x_111_;
}
}
else
{
lean_object* v___x_112_; 
v___x_112_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpScriptList___closed__0));
return v___x_112_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_helpScript___boxed(lean_object* v_x_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_Lake_helpScript(v_x_113_);
lean_dec_ref(v_x_113_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l_Lake_helpCache(lean_object* v_x_130_){
_start:
{
lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_131_ = ((lean_object*)(l_Lake_helpCache___closed__0));
v___x_132_ = lean_string_dec_eq(v_x_130_, v___x_131_);
if (v___x_132_ == 0)
{
lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_133_ = ((lean_object*)(l_Lake_helpCache___closed__1));
v___x_134_ = lean_string_dec_eq(v_x_130_, v___x_133_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; uint8_t v___x_136_; 
v___x_135_ = ((lean_object*)(l_Lake_helpCache___closed__2));
v___x_136_ = lean_string_dec_eq(v_x_130_, v___x_135_);
if (v___x_136_ == 0)
{
lean_object* v___x_137_; uint8_t v___x_138_; 
v___x_137_ = ((lean_object*)(l_Lake_helpCache___closed__3));
v___x_138_ = lean_string_dec_eq(v_x_130_, v___x_137_);
if (v___x_138_ == 0)
{
lean_object* v___x_139_; uint8_t v___x_140_; 
v___x_139_ = ((lean_object*)(l_Lake_helpCache___closed__4));
v___x_140_ = lean_string_dec_eq(v_x_130_, v___x_139_);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_141_ = ((lean_object*)(l_Lake_helpCache___closed__5));
v___x_142_ = lean_string_dec_eq(v_x_130_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_143_ = ((lean_object*)(l_Lake_helpCache___closed__6));
v___x_144_ = lean_string_dec_eq(v_x_130_, v___x_143_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; uint8_t v___x_146_; 
v___x_145_ = ((lean_object*)(l_Lake_helpCache___closed__7));
v___x_146_ = lean_string_dec_eq(v_x_130_, v___x_145_);
if (v___x_146_ == 0)
{
lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_147_ = ((lean_object*)(l_Lake_helpCache___closed__8));
v___x_148_ = lean_string_dec_eq(v_x_130_, v___x_147_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; uint8_t v___x_150_; 
v___x_149_ = ((lean_object*)(l_Lake_helpCache___closed__9));
v___x_150_ = lean_string_dec_eq(v_x_130_, v___x_149_);
if (v___x_150_ == 0)
{
lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_151_ = ((lean_object*)(l_Lake_helpCache___closed__10));
v___x_152_ = lean_string_dec_eq(v_x_130_, v___x_151_);
if (v___x_152_ == 0)
{
lean_object* v___x_153_; uint8_t v___x_154_; 
v___x_153_ = ((lean_object*)(l_Lake_helpCache___closed__11));
v___x_154_ = lean_string_dec_eq(v_x_130_, v___x_153_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_155_ = ((lean_object*)(l_Lake_helpCache___closed__12));
v___x_156_ = lean_string_dec_eq(v_x_130_, v___x_155_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_157_ = ((lean_object*)(l_Lake_helpCache___closed__13));
v___x_158_ = lean_string_dec_eq(v_x_130_, v___x_157_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; uint8_t v___x_160_; 
v___x_159_ = ((lean_object*)(l_Lake_helpCache___closed__14));
v___x_160_ = lean_string_dec_eq(v_x_130_, v___x_159_);
if (v___x_160_ == 0)
{
lean_object* v___x_161_; 
v___x_161_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheCli___closed__0));
return v___x_161_;
}
else
{
lean_object* v___x_162_; 
v___x_162_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheUsageGc___closed__0));
return v___x_162_;
}
}
else
{
lean_object* v___x_163_; 
v___x_163_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheUsageManifest___closed__0));
return v___x_163_;
}
}
else
{
lean_object* v___x_164_; 
v___x_164_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheUsageFetch___closed__0));
return v___x_164_;
}
}
else
{
lean_object* v___x_165_; 
v___x_165_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheUsageRecord___closed__0));
return v___x_165_;
}
}
else
{
lean_object* v___x_166_; 
v___x_166_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheUsageEntries___closed__0));
return v___x_166_;
}
}
else
{
lean_object* v___x_167_; 
v___x_167_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheServices___closed__0));
return v___x_167_;
}
}
else
{
lean_object* v___x_168_; 
v___x_168_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCachePush___closed__0));
return v___x_168_;
}
}
else
{
lean_object* v___x_169_; 
v___x_169_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheEvict___closed__0));
return v___x_169_;
}
}
else
{
lean_object* v___x_170_; 
v___x_170_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheClean___closed__0));
return v___x_170_;
}
}
else
{
lean_object* v___x_171_; 
v___x_171_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCachePutStaged___closed__0));
return v___x_171_;
}
}
else
{
lean_object* v___x_172_; 
v___x_172_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheUnstage___closed__0));
return v___x_172_;
}
}
else
{
lean_object* v___x_173_; 
v___x_173_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheStage___closed__0));
return v___x_173_;
}
}
else
{
lean_object* v___x_174_; 
v___x_174_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheAdd___closed__0));
return v___x_174_;
}
}
else
{
lean_object* v___x_175_; 
v___x_175_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCachePut___closed__0));
return v___x_175_;
}
}
else
{
lean_object* v___x_176_; 
v___x_176_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheGet___closed__0));
return v___x_176_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_helpCache___boxed(lean_object* v_x_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l_Lake_helpCache(v_x_177_);
lean_dec_ref(v_x_177_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_Lake_help(lean_object* v_x_209_){
_start:
{
lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_210_ = ((lean_object*)(l_Lake_help___closed__0));
v___x_211_ = lean_string_dec_eq(v_x_209_, v___x_210_);
if (v___x_211_ == 0)
{
lean_object* v___x_212_; uint8_t v___x_213_; 
v___x_212_ = ((lean_object*)(l_Lake_help___closed__1));
v___x_213_ = lean_string_dec_eq(v_x_209_, v___x_212_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; uint8_t v___x_215_; 
v___x_214_ = ((lean_object*)(l_Lake_help___closed__2));
v___x_215_ = lean_string_dec_eq(v_x_209_, v___x_214_);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; uint8_t v___x_217_; 
v___x_216_ = ((lean_object*)(l_Lake_help___closed__3));
v___x_217_ = lean_string_dec_eq(v_x_209_, v___x_216_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_218_ = ((lean_object*)(l_Lake_help___closed__4));
v___x_219_ = lean_string_dec_eq(v_x_209_, v___x_218_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; uint8_t v___x_221_; 
v___x_220_ = ((lean_object*)(l_Lake_help___closed__5));
v___x_221_ = lean_string_dec_eq(v_x_209_, v___x_220_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_222_ = ((lean_object*)(l_Lake_help___closed__6));
v___x_223_ = lean_string_dec_eq(v_x_209_, v___x_222_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_224_ = ((lean_object*)(l_Lake_help___closed__7));
v___x_225_ = lean_string_dec_eq(v_x_209_, v___x_224_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; uint8_t v___x_227_; 
v___x_226_ = ((lean_object*)(l_Lake_help___closed__8));
v___x_227_ = lean_string_dec_eq(v_x_209_, v___x_226_);
if (v___x_227_ == 0)
{
lean_object* v___x_228_; uint8_t v___x_229_; 
v___x_228_ = ((lean_object*)(l_Lake_help___closed__9));
v___x_229_ = lean_string_dec_eq(v_x_209_, v___x_228_);
if (v___x_229_ == 0)
{
lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_230_ = ((lean_object*)(l_Lake_help___closed__10));
v___x_231_ = lean_string_dec_eq(v_x_209_, v___x_230_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; uint8_t v___x_233_; 
v___x_232_ = ((lean_object*)(l_Lake_help___closed__11));
v___x_233_ = lean_string_dec_eq(v_x_209_, v___x_232_);
if (v___x_233_ == 0)
{
lean_object* v___x_234_; uint8_t v___x_235_; 
v___x_234_ = ((lean_object*)(l_Lake_help___closed__12));
v___x_235_ = lean_string_dec_eq(v_x_209_, v___x_234_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_236_ = ((lean_object*)(l_Lake_help___closed__13));
v___x_237_ = lean_string_dec_eq(v_x_209_, v___x_236_);
if (v___x_237_ == 0)
{
lean_object* v___x_238_; uint8_t v___x_239_; 
v___x_238_ = ((lean_object*)(l_Lake_help___closed__14));
v___x_239_ = lean_string_dec_eq(v_x_209_, v___x_238_);
if (v___x_239_ == 0)
{
lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_240_ = ((lean_object*)(l_Lake_helpCache___closed__6));
v___x_241_ = lean_string_dec_eq(v_x_209_, v___x_240_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; uint8_t v___x_243_; 
v___x_242_ = ((lean_object*)(l_Lake_help___closed__15));
v___x_243_ = lean_string_dec_eq(v_x_209_, v___x_242_);
if (v___x_243_ == 0)
{
lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_244_ = ((lean_object*)(l_Lake_help___closed__16));
v___x_245_ = lean_string_dec_eq(v_x_209_, v___x_244_);
if (v___x_245_ == 0)
{
lean_object* v___x_246_; uint8_t v___x_247_; 
v___x_246_ = ((lean_object*)(l_Lake_help___closed__17));
v___x_247_ = lean_string_dec_eq(v_x_209_, v___x_246_);
if (v___x_247_ == 0)
{
lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_248_ = ((lean_object*)(l_Lake_help___closed__18));
v___x_249_ = lean_string_dec_eq(v_x_209_, v___x_248_);
if (v___x_249_ == 0)
{
lean_object* v___x_250_; uint8_t v___x_251_; 
v___x_250_ = ((lean_object*)(l_Lake_help___closed__19));
v___x_251_ = lean_string_dec_eq(v_x_209_, v___x_250_);
if (v___x_251_ == 0)
{
lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_252_ = ((lean_object*)(l_Lake_helpScript___closed__1));
v___x_253_ = lean_string_dec_eq(v_x_209_, v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; uint8_t v___x_255_; 
v___x_254_ = ((lean_object*)(l_Lake_help___closed__20));
v___x_255_ = lean_string_dec_eq(v_x_209_, v___x_254_);
if (v___x_255_ == 0)
{
lean_object* v___x_256_; uint8_t v___x_257_; 
v___x_256_ = ((lean_object*)(l_Lake_help___closed__21));
v___x_257_ = lean_string_dec_eq(v_x_209_, v___x_256_);
if (v___x_257_ == 0)
{
lean_object* v___x_258_; uint8_t v___x_259_; 
v___x_258_ = ((lean_object*)(l_Lake_help___closed__22));
v___x_259_ = lean_string_dec_eq(v_x_209_, v___x_258_);
if (v___x_259_ == 0)
{
lean_object* v___x_260_; uint8_t v___x_261_; 
v___x_260_ = ((lean_object*)(l_Lake_help___closed__23));
v___x_261_ = lean_string_dec_eq(v_x_209_, v___x_260_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_262_ = ((lean_object*)(l_Lake_help___closed__24));
v___x_263_ = lean_string_dec_eq(v_x_209_, v___x_262_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; uint8_t v___x_265_; 
v___x_264_ = ((lean_object*)(l_Lake_help___closed__25));
v___x_265_ = lean_string_dec_eq(v_x_209_, v___x_264_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; uint8_t v___x_267_; 
v___x_266_ = ((lean_object*)(l_Lake_help___closed__26));
v___x_267_ = lean_string_dec_eq(v_x_209_, v___x_266_);
if (v___x_267_ == 0)
{
lean_object* v___x_268_; uint8_t v___x_269_; 
v___x_268_ = ((lean_object*)(l_Lake_help___closed__27));
v___x_269_ = lean_string_dec_eq(v_x_209_, v___x_268_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_270_ = ((lean_object*)(l_Lake_help___closed__28));
v___x_271_ = lean_string_dec_eq(v_x_209_, v___x_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_272_ = ((lean_object*)(l_Lake_help___closed__29));
v___x_273_ = lean_string_dec_eq(v_x_209_, v___x_272_);
if (v___x_273_ == 0)
{
lean_object* v___x_274_; 
v___x_274_ = l_Lake_usage;
return v___x_274_;
}
else
{
lean_object* v___x_275_; 
v___x_275_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpUsage___closed__0));
return v___x_275_;
}
}
else
{
lean_object* v___x_276_; 
v___x_276_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpDecide___closed__0));
return v___x_276_;
}
}
else
{
lean_object* v___x_277_; 
v___x_277_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpExplain___closed__0));
return v___x_277_;
}
}
else
{
lean_object* v___x_278_; 
v___x_278_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpTranslateConfig___closed__0));
return v___x_278_;
}
}
else
{
lean_object* v___x_279_; 
v___x_279_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpLean___closed__0));
return v___x_279_;
}
}
else
{
lean_object* v___x_280_; 
v___x_280_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpSamply___closed__0));
return v___x_280_;
}
}
else
{
lean_object* v___x_281_; 
v___x_281_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpExe___closed__0));
return v___x_281_;
}
}
else
{
lean_object* v___x_282_; 
v___x_282_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpExe___closed__0));
return v___x_282_;
}
}
else
{
lean_object* v___x_283_; 
v___x_283_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpEnv___closed__0));
return v___x_283_;
}
}
else
{
lean_object* v___x_284_; 
v___x_284_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpServe___closed__0));
return v___x_284_;
}
}
else
{
lean_object* v___x_285_; 
v___x_285_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpScriptRun___closed__0));
return v___x_285_;
}
}
else
{
lean_object* v___x_286_; 
v___x_286_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpScriptList___closed__0));
return v___x_286_;
}
}
else
{
lean_object* v___x_287_; 
v___x_287_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpScriptCli___closed__0));
return v___x_287_;
}
}
else
{
lean_object* v___x_288_; 
v___x_288_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCheck___closed__0));
return v___x_288_;
}
}
else
{
lean_object* v___x_289_; 
v___x_289_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpComparator___closed__0));
return v___x_289_;
}
}
else
{
lean_object* v___x_290_; 
v___x_290_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpShake___closed__0));
return v___x_290_;
}
}
else
{
lean_object* v___x_291_; 
v___x_291_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpClean___closed__0));
return v___x_291_;
}
}
else
{
lean_object* v___x_292_; 
v___x_292_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCheckLint___closed__0));
return v___x_292_;
}
}
else
{
lean_object* v___x_293_; 
v___x_293_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpLint___closed__0));
return v___x_293_;
}
}
else
{
lean_object* v___x_294_; 
v___x_294_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCheckTest___closed__0));
return v___x_294_;
}
}
else
{
lean_object* v___x_295_; 
v___x_295_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpTest___closed__0));
return v___x_295_;
}
}
else
{
lean_object* v___x_296_; 
v___x_296_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCacheCli___closed__0));
return v___x_296_;
}
}
else
{
lean_object* v___x_297_; 
v___x_297_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpUpload___closed__0));
return v___x_297_;
}
}
else
{
lean_object* v___x_298_; 
v___x_298_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpUnpack___closed__0));
return v___x_298_;
}
}
else
{
lean_object* v___x_299_; 
v___x_299_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpPack___closed__0));
return v___x_299_;
}
}
else
{
lean_object* v___x_300_; 
v___x_300_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpUpdate___closed__0));
return v___x_300_;
}
}
else
{
lean_object* v___x_301_; 
v___x_301_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpUpdate___closed__0));
return v___x_301_;
}
}
else
{
lean_object* v___x_302_; 
v___x_302_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpQuery___closed__0));
return v___x_302_;
}
}
else
{
lean_object* v___x_303_; 
v___x_303_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpCheckBuild___closed__0));
return v___x_303_;
}
}
else
{
lean_object* v___x_304_; 
v___x_304_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpBuild___closed__0));
return v___x_304_;
}
}
else
{
lean_object* v___x_305_; 
v___x_305_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpInit___closed__0));
return v___x_305_;
}
}
else
{
lean_object* v___x_306_; 
v___x_306_ = ((lean_object*)(l___private_Lake_CLI_Help_0__Lake_helpNew___closed__0));
return v___x_306_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_help___boxed(lean_object* v_x_307_){
_start:
{
lean_object* v_res_308_; 
v_res_308_ = l_Lake_help(v_x_307_);
lean_dec_ref(v_x_307_);
return v_res_308_;
}
}
lean_object* runtime_initialize_Init_Data_ToString(uint8_t builtin);
lean_object* runtime_initialize_Lake_Version(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_Help(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_usage = _init_l_Lake_usage();
lean_mark_persistent(l_Lake_usage);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_Help(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_ToString(uint8_t builtin);
lean_object* initialize_Lake_Version(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_Help(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_Help(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_Help(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_Help(builtin);
}
#ifdef __cplusplus
}
#endif
