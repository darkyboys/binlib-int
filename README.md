# binlib-int

[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)

A simple and open-source C++ library for performing **binary IO operations on integer files** at the user level.

---

## Features

- Write `std::vector<int>` directly to a binary file.
- Read integers back into a vector with no parsing required.
- Split into header (`.hh`) and implementation (`.cc`) files for better modularity.
- Fast and reliable, suitable for small and large integer datasets.

---

## Installation

1. Copy both `binlib-int.hh` and `binlib-int.cc` into your project directory.  
2. Include the header in your source files:

```cpp
#include "binlib-int.hh"
````

3. Compile your project with `binlib-int.cc`:

```bash
g++ main.cpp binlib-int/binlib-int.cc -o my_program
```

No external dependencies required.

---

## Usage

### Writing integers to a binary file

```cpp
#include "binlib-int.hh"
#include <vector>

int main() {
    std::vector<int> data = {10, 20, 30, 40};
    binlib_int::write("numbers.bin", data);
}
```

### Reading integers from a binary file

```cpp
#include "binlib-int.hh"
#include <vector>
#include <iostream>

int main() {
    std::vector<int> numbers = binlib_int::read("numbers.bin");
    for (int n : numbers) {
        std::cout << n << " ";
    }
    std::cout << "\n";
}
```

---

## License

```
/*
 * Copyright (c) ghgltggamer 2025
 * Written by ghgltggamer
 * Licensed under the MIT License
 */
```

This project is open source under the **MIT License**. You are free to use, modify, and distribute it.

---

## Notes

* Works for integers only (`int` type).
* Binary format ensures fast read/write and minimal file size.
* Future versions may include support for other numeric types.
* Ensure `binlib-int.cc` is compiled alongside your project.