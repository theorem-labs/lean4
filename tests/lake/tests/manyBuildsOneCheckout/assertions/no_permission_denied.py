"""Plugin: no build log shows the known EACCES race on an output (`permission denied`).

Two builds in one checkout with the artifact cache on: `Cache.saveArtifact` makes an output
read-only and hard-links it into the cache while another `lean` still writes it in place.
This file is also the worked example of the plugin API (see harness.py's docstring).
"""

import os


def register(reg):
    def check(ctx):
        hits = {}
        for b in ctx.builds:
            lines = [ln.strip() for ln in ctx.log(b["index"]).splitlines() if "permission denied" in ln.lower()]
            if lines:
                hits[b["index"]] = lines[:2]
        if hits:
            k = next(iter(hits))
            return reg.Outcome("fail", f"{len(hits)} build logs show permission denied; build {k}: {hits[k][0]}",
                               {"builds": hits})
        return reg.Outcome("pass", f"no permission denied in {len(ctx.builds)} build logs")

    def plant(ctx):
        """Append the line stock Lake printed in LINUX-2221's measurement to build 0's log."""
        il = os.path.join(ctx.ws, ".lake", "build", "lib", "lean", "Proj", "Core.ilean")
        with open(ctx.builds[0]["log"], "a") as f:
            f.write(f"error: permission denied (error code: 13)\n  file: {il}\n")

    reg.add("no_permission_denied", "a", "no build log shows EACCES on an output", check,
            mutation=reg.Mutation("planted_eacces_line", "build 0's log gets the EACCES line stock Lake printed",
                                  plant=plant))
