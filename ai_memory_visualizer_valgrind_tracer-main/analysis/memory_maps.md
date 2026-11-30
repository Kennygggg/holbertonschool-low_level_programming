# Memory Maps.

- Clearly distinguish stack memory from heap memory.
- Explicitly describe variable lifetimes.
- Track pointer aliasing accurately.
- Include at least one documented example where:
- The AI explanation was incorrect, incomplete, or misleading.
- You explain why it was wrong and how you corrected it.

Vague descriptions such as “the pointer points somewhere invalid” are not acceptable.

### Stack example - depth 0

- `marker` holds `0` and has address `0x7ff7bca58424` after both
  `[enter] depth=0` and `[exit] depth=0`. Both lines show the same
  `marker` in the same call to `walk_stack(0, 3)`. That call pauses
  during recursion, so its `marker` stays alive until the call returns.

- `local_int` holds `100` and has address `0x7ff7bca583e0` under both
  `[enter] depth=0` and `[exit] depth=0`. The first `local_int` ends
  when `dump_frame("enter", 0)` returns. Later, `dump_frame("exit", 0)`
  creates a new `local_int` and reuses the same address in this run.

