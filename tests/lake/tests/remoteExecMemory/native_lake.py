#!/usr/bin/env python3
"""Publish a measurement's worker controls, then become the sampled Lake process."""

import json
import os
from pathlib import Path
import sys
import tempfile


def main():
    env = dict(os.environ)
    control = Path(env["LAKE_TEST_MEMORY_CONTROL"])
    refused, _, _ = env.pop("FAKE_ERROR_TARGET", "").partition(":")
    fields = {
        "RunMillis": int(env.pop("FAKE_SLEEP_MS", "0")),
        "ReadMillis": int(env.pop("FAKE_MATERIALIZE_SLEEP_MS", "0")),
        "RunPeak": env.pop("FAKE_INFLIGHT", ""),
        "ReadPeak": env.pop("FAKE_INFLIGHT_MATERIALIZE", ""),
        "Answers": env.pop("FAKE_LOG", ""),
        "Barrier": env.pop("FAKE_ANSWER_BARRIER", ""),
        "Refused": refused,
    }
    with tempfile.NamedTemporaryFile(mode="w", dir=control.parent, delete=False) as out:
        json.dump(fields, out)
        pending = out.name
    os.replace(pending, control)
    lake = env["LAKE_BIN"]
    os.execve(lake, [lake, *sys.argv[1:]], env)


if __name__ == "__main__":
    main()
