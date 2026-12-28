`prechange.tar.zst` (SHA-256 `fb72fd41fc34b94aa05e799341091087a7dee574d0818e13f143e5d175b5bf1e`, 95163 bytes) holds
the `.lake` directory and the Lake cache (artifact cache and usage store) of a two-module workspace, `T.K` and `T.K2`
(the sources `test.sh` writes for the `prechange` row), built by the toolchain of `382eeed0e163`, whose sources are
those of `9be6dbab2463`, the commit before PC17 (only `tests/` differs between the two). Its question traces are
version 1, without `searchFree`. To rebuild it: on a commit whose sources are the pre-change toolchain's, add a test
that writes those sources, runs `lake build -v` with `LAKE_CACHE_DIR` set to a fresh directory, `LAKE_ARTIFACT_CACHE`
and `LAKE_RESTORE_ARTIFACTS` true, then packs `ws/.lake` and the cache directory with `tar` and `zstd -19` and prints
the archive in base64, and run it through the fast loop (`/work/jobtpl-fast/fast.sh REV lake/TEST`); the scratch
commit that built this one is `84dfe2d1d563`, test `pc17Bundle`.
