# Discord Job Bot

A small C++23 project that collects internship listings, filters them, and keeps track of jobs it has already seen. It currently uses sample data and prints Discord-style previews.

## Build

Requires CMake 3.20+ and a C++23 compiler.

```sh
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
./build/discord_job_bot
```

The demo saves seen job IDs in `seen_job_ids.txt`. No network or Discord connection is set up yet.
