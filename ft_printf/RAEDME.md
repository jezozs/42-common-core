```markdown
# ft_printf

*This project has been created as part of the 42 curriculum by [your login].*

## Description

`ft_printf` is a custom implementation of the standard C library function `printf()`.  
The goal of this project is to deepen the understanding of **variadic functions** in C by recreating the core functionality of `printf()` from scratch. It handles a variety of conversion specifiers and outputs formatted text to the standard output.

This library, `libftprintf.a`, can be linked and used in any C project, offering a lightweight and customizable alternative to the original `printf()`.

## Features

The mandatory part of `ft_printf` supports the following conversion specifiers:

| Specifier | Description                                      |
|-----------|--------------------------------------------------|
| `%c`      | Prints a single character.                        |
| `%s`      | Prints a null‑terminated string.                  |
| `%p`      | Prints a `void *` pointer in hexadecimal format.  |
| `%d`      | Prints a signed decimal (base 10) number.         |
| `%i`      | Prints a signed integer in base 10.               |
| `%u`      | Prints an unsigned decimal (base 10) number.      |
| `%x`      | Prints a number in lowercase hexadecimal (base 16).|
| `%X`      | Prints a number in uppercase hexadecimal (base 16).|
| `%%`      | Prints a percent sign.                             |

The function returns the total number of characters printed (excluding the null byte used to end output to strings).

## Instructions

### Compilation

Clone the repository and run `make` to compile the library:

```bash
git clone https://github.com/yourusername/ft_printf.git
cd ft_printf
make
```

This will generate a static library `libftprintf.a` at the root of the repository.

### Usage

Include the header in your source files and link the library during compilation:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s! The answer is %d.\n", "world", 42);
    return (0);
}
```

Compile with:

```bash
cc -o my_prog my_prog.c -L. -lftprintf
```

### Cleaning

- `make clean` – removes object files.
- `make fclean` – removes object files and the library.
- `make re` – performs a full recompilation.

## Algorithm and Data Structures

The implementation follows a straightforward, readable approach without unnecessary complexity.

### Core Algorithm

1. **Parsing the format string**  
   The function iterates through the format string character by character.  
   - If the current character is **not** `%`, it is printed directly via `write()`.  
   - If a `%` is encountered, the next character is examined to determine the conversion type.

2. **Handling conversions**  
   A series of conditional branches (or a jump table) directs the flow to dedicated helper functions for each specifier:
   - `print_char` for `%c`
   - `print_str` for `%s`
   - `print_ptr` for `%p`
   - `print_int` for `%d` and `%i`
   - `print_unsigned` for `%u`
   - `print_hex` for `%x` and `%X`
   - `print_percent` for `%%`

   Each helper receives the variable argument list (`va_list`) and the function's internal character counter, and returns the updated count.

3. **Variadic argument handling**  
   The `stdarg.h` macros (`va_start`, `va_arg`, `va_end`) are used to access the variable number of arguments. Depending on the conversion specifier, the appropriate type is fetched from the argument list.

4. **Output**  
   All printing is done through the `write()` system call. No internal buffering is implemented, mirroring the requirement that buffer management from the original `printf` is not replicated.

### Data Structures

No complex data structures were necessary for the mandatory part. The project relies solely on:
- `va_list` for variadic arguments.
- Simple integer counters to track the number of printed characters.
- Local variables to temporarily store converted strings (e.g., for hexadecimal numbers).

The code is structured to be easily extensible: adding a new conversion specifier would only require adding a new helper function and a branch in the main parser.

## Resources

- [printf(3) — Linux manual page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [Variadic Functions in C (GNU C Manual)](https://www.gnu.org/software/libc/manual/html_node/Variadic-Functions.html)
- [Beej's Guide to C – Variable Arguments](https://beej.us/guide/bgc/html/split/variable-arguments.html)
- 42 Network's internal documentation on variadic functions and the `ft_printf` project.

### AI Usage

During the development of this project, AI tools were used as a learning aid in the following ways:

- **Clarifying undefined behaviors**: To understand how the original `printf` handles edge cases (e.g., `NULL` strings, precision with `%s`), AI was consulted to interpret the man pages and common practice.
- **Debugging assistance**: When unexpected output or segmentation faults occurred, AI helped trace the flow of variadic argument retrieval and the handling of unsigned integers.
- **Code structure suggestions**: AI provided insights on how to organise helper functions to keep the main loop clean and maintainable.


---

*This project is part of the 42 curriculum and is made publicly available for educational purposes.*
```