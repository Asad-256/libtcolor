# tcolor

A tiny, zero-dependency C library for printing ANSI terminal colors using simple, readable macros and functions.

## Features

- **Lightweight:** Minimal footprint (~20 lines of C).
- **Flexible:** Supports standard 16 ANSI colors (normal and bright) for both foreground and background.
- **Stream-aware:** Write directly to `stdout` or any custom `FILE*` stream (such as `stderr` or log files).
- **Static & Shared Builds:** Easily compiles into both `.a` static archives and `.so` shared libraries.

---

## Building

A build script is included to compile the static library (`libtcolor.a`), shared library (`libtcolor.so`), and the `example` binary.

```sh
# Make the build script executable (if needed) and run it
chmod +x build.sh
./build.sh
```

You can customize the compiler and flags via environment variables:

```sh
CC=gcc CFLAGS="-O3 -Wall -Wextra" ./build.sh
```

To remove build artifacts:

```sh
./build.sh clean
```

---

## Usage

Include `tcolor.h` in your project and link against `libtcolor.a` or `libtcolor.so`.

### Quick Example

```c
#include "tcolor.h"
#include <stdio.h>

int main(void) {
    // Set foreground to bright green
    tcolor(GREEN, FOREGROUND, BRIGHT);
    printf("Success! Operation completed.");

    // Reset terminal colors
    tcolor(RESET, FOREGROUND, NONE);
    printf("\n");

    // Write colored output to stderr
    tcolor_file(stderr, RED, BACKGROUND, NORMAL);
    fprintf(stderr, "Error: Something went wrong.");
    tcolor_file(stderr, RESET, BACKGROUND, NONE);
    fprintf(stderr, "\n");

    return 0;
}
```

### Compiling Your Project

**Static linking:**
```sh
cc main.c libtcolor.a -o main
```

**Dynamic linking:**
```sh
cc main.c -L. -ltcolor -Wl,-rpath,. -o main
```

---

## API Reference

### Functions & Macros

| Signature | Description |
| :--- | :--- |
| `tcolor(color, plane, intensity)` | Macro that writes the ANSI escape sequence to `stdout`. |
| `int tcolor_file(FILE* f, int color, int plane, int intensity)` | Writes the ANSI escape sequence to the specified file stream `f`. Returns the number of characters printed (or negative on error). |
| `int tcolor_seq(int color, int plane, int intensity)` | Calculates and returns the raw ANSI SGR numeric code. |

### Constants

#### Colors
* `BLACK`
* `RED`
* `GREEN`
* `YELLOW`
* `BLUE`
* `MAGENTA`
* `CYAN`
* `WHITE`
* `RESET` *(Resets the active plane back to terminal default)*

#### Planes
* `FOREGROUND` *(Text color)*
* `BACKGROUND` *(Highlight/background color)*

#### Intensities
* `NORMAL` *(Standard color)*
* `BRIGHT` *(High-intensity / bold variant)*
* `NONE` *(Alias for `0`, useful when paired with `RESET`)*

---

## Running the Example

After running the build script, execute `./example` to preview all 32 color, plane, and intensity combinations in your terminal:

```sh
./example
```
