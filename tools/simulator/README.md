# Reproduce the documentation visual

The native executable uses the real library with a deterministic micros() clock. No board, Python packages, or graphics libraries are required.

```sh
cmake -S extras/test -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
./build/stopwatch_visual docs/images/timing.svg
```

With Visual Studio, run `build/Release/stopwatch_visual.exe` instead. SVG text and paths are generated locally; the files work in light and dark GitHub themes.
