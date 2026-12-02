*This project has been created as part of the 42 curriculum by eldsahag.*

# ft_printf

## Description
**ft_printf** is a C library project from the 42 curriculum that recreates the standard `printf()` function from `libc`. The primary objective of this project is to learn how variadic functions work in C (`va_list`, `va_start`, `va_arg`, `va_end`) and to build a modular, extensible formatting engine that writes directly to standard output without internal buffer management.

### Supported Conversions (Mandatory Part)
* `%c`: Prints a single character.
* `%s`: Prints a null-terminated string (outputs `(null)` if the pointer is `NULL`).
* `%p`: Prints a `void *` pointer address in lowercase hexadecimal prefixed with `0x` (outputs `(nil)` if the pointer is `NULL`).
* `%d`: Prints a signed decimal (base 10) integer.
* `%i`: Prints a signed integer in base 10.
* `%u`: Prints an unsigned decimal (base 10) integer.
* `%x`: Prints an unsigned hexadecimal (base 16) number in lowercase (`0-9a-f`).
* `%X`: Prints an unsigned hexadecimal (base 16) number in uppercase (`0-9A-F`).
* `%%`: Prints a literal percent sign (`%`).

---

## Instructions

### Compilation
Clone the repository and run `make` at the root directory to compile the static library `libftprintf.a` using `ar rcs`:

```bash
make
```

### Makefile Rules
* `make` / `make all`: Compiles the `.c` source files into object files and builds `libftprintf.a`.
* `make clean`: Removes all compiled `.o` object files.
* `make fclean`: Removes all `.o` object files and `libftprintf.a`.
* `make re`: Runs `fclean` followed by `all` to rebuild the library from scratch.

### Usage
Include `"ft_printf.h"` in your C source file and link `libftprintf.a` during compilation:

```c
#include "ft_printf.h"

int main(void)
{
	ft_printf("Hello %s! Number: %d | Hex: %x | Ptr: %p\n", "42", 42, 42, &main);
	return (0);
}
```

Compile your test file with:
```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o test_printf
./test_printf
```

---

## Algorithm & Data Structure Choices

### Architecture & Dispatching
Rather than allocating temporary heap buffers (`malloc`) for formatting, this implementation uses a **direct streaming write approach** via the `write()` system call.
1. **Linear Format Parsing (`handle_format`)**: `ft_printf()` initializes a `va_list` and iterates through the `format` string character by character. Normal characters are written immediately with `ft_printchar()`, while encountering `%` triggers `printer()` to inspect the conversion specifier.
2. **Modular Conversion Dispatch (`printer`)**: Each conversion specifier routes to a dedicated, single-responsibility helper (`ft_printchar`, `ft_printstr`, `ft_print_number`, `ft_print_base`, `ft_print_address`), keeping the codebase clean, Norm-compliant, and easy to extend.

### Key Algorithmic Choices
* **Universal Recursive Base Converter (`ft_print_base`)**: Instead of writing separate functions for `%u`, `%x`, `%X`, `%p`, and the magnitude of `%d`/`%i`, a single recursive function accepts an `unsigned long long` value, a base character lookup string (e.g., `"0123456789abcdef"`), and the `base_len`. Recursion naturally prints digits from most significant to least significant without requiring stack arrays or dynamic allocation.
* **Overflow-Safe Signed Integers (`ft_print_number`)**: Signed integers (`%d` and `%i`) are cast to `long long` before negating negative values. This cleanly prevents signed integer overflow when handling `INT_MIN` (`-2147483648`) before delegating the positive magnitude to `ft_print_base`.
* **Write Error Propagation**: Every helper checks the return value of `write()` (via `ft_printchar()`) and immediately propagates `-1` upward if an I/O error occurs, ensuring `ft_printf()` accurately returns either the total number of printed characters or `-1`.

---

## Resources
* `man 3 printf` & `man 3 stdarg` — Linux manual pages for standard formatting behavior and variadic argument macros.
* [GNU C Library Manual — Variadic Functions](https://gnu.org) — Reference on `va_list`, `va_start`, `va_arg`, and `va_end` promotion rules.
* [42 Norm Documentation](https://github.com) — Coding standard guidelines for 42 C projects.
* All source files are located in the root directory and strictly follow the **42 Norm (Norminette)**.
* To verify edge cases, memory leaks, and Norm compliance,popular 42 community tester [printfTester-master] from (https://github.com/Tripouille/printfTester) was used.

### AI Usage
* **Documentation**: AI was used to structure and format this `README.md` file according to the project subject requirements.
EOF