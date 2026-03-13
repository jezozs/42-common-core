Below is a **fully styled `README.md`** you can copy directly into your repository.
It follows the **42 README requirements**, includes **sections, badges, code blocks, tables, anchors, and navigation**, and clearly documents the **library and functions**.

Just copy everything into `README.md` and it will render correctly on GitHub.

---

```markdown
*This project has been created as part of the 42 curriculum by mel-ward.*

---

# 📚 Libft

> Your very first custom C library.

![C](https://img.shields.io/badge/language-C-blue)
![42](https://img.shields.io/badge/school-42-black)
![Norminette](https://img.shields.io/badge/norminette-passing-success)
![Build](https://img.shields.io/badge/build-Makefile-green)

---

# 📖 Table of Contents

- [About the Project](#-about-the-project)
- [Project Goal](#-project-goal)
- [Project Structure](#-project-structure)
- [Compilation](#-compilation)
- [Usage](#-usage)
- [Library Overview](#-library-overview)
  - [Libc Reimplementations](#libft-part-1--libc-reimplementations)
  - [Additional Utility Functions](#libft-part-2--additional-functions)
  - [Linked List Functions](#libft-part-3--linked-list)
- [Technical Constraints](#-technical-constraints)
- [Example Usage](#-example-usage)
- [Resources](#-resources)

---

# 📌 About the Project

**Libft** is the first foundational project in the **42 curriculum**.

The goal is to build a **personal C standard library** by reimplementing commonly used functions from the standard C library and adding additional utility functions.

Instead of relying on existing implementations, this project requires understanding **how these functions work internally**, improving knowledge of:

- Memory management
- Pointer manipulation
- String handling
- Data structures
- Low-level programming

The resulting library (`libft.a`) becomes a **toolkit reused throughout many later 42 projects**.

---

# 🎯 Project Goal

The objective of Libft is to:

- Reimplement core **libc functions**
- Implement **additional useful string and memory utilities**
- Create a **linked list API**
- Produce a **static library (`libft.a`)**
- Follow strict **42 Norm coding standards**

---

# 📂 Project Structure

```

libft/
│
├── Makefile
├── libft.h
│
├── ft_*.c
│
└── libft.a

````

All files are located **at the root of the repository**, as required by the subject.

---

# ⚙️ Compilation

The project uses a **Makefile**.

### Build the library

```bash
make
````

This produces:

```
libft.a
```

### Clean object files

```bash
make clean
```

### Remove object files and library

```bash
make fclean
```

### Rebuild everything

```bash
make re
```

Compilation flags used:

```
-Wall -Wextra -Werror
```

Compiler:

```
cc
```

---

# 🚀 Usage

To use the library in a project:

### 1️⃣ Compile your program with `libft.a`

```bash
cc main.c libft.a
```

or

```bash
cc main.c -L. -lft
```

### 2️⃣ Include the header

```c
#include "libft.h"
```

---

# 📦 Library Overview

Libft contains **three main categories of functions**.

---

# Libft Part 1 — Libc Reimplementations

These functions replicate behavior from the **standard C library**.

| Function     | Description                         |
| ------------ | ----------------------------------- |
| `ft_isalpha` | Checks if character is alphabetic   |
| `ft_isdigit` | Checks if character is numeric      |
| `ft_isalnum` | Checks if character is alphanumeric |
| `ft_isascii` | Checks if character is ASCII        |
| `ft_isprint` | Checks if character is printable    |
| `ft_strlen`  | Returns string length               |
| `ft_memset`  | Fill memory with constant byte      |
| `ft_bzero`   | Set memory to zero                  |
| `ft_memcpy`  | Copy memory area                    |
| `ft_memmove` | Copy memory safely                  |
| `ft_strlcpy` | Copy string with size limit         |
| `ft_strlcat` | Concatenate string with size limit  |
| `ft_toupper` | Convert character to uppercase      |
| `ft_tolower` | Convert character to lowercase      |
| `ft_strchr`  | Locate character in string          |
| `ft_strrchr` | Locate last occurrence of character |
| `ft_strncmp` | Compare strings                     |
| `ft_memchr`  | Scan memory for character           |
| `ft_memcmp`  | Compare memory areas                |
| `ft_strnstr` | Locate substring                    |
| `ft_atoi`    | Convert string to integer           |

Additional functions requiring dynamic memory:

| Function    | Description              |
| ----------- | ------------------------ |
| `ft_calloc` | Allocate and zero memory |
| `ft_strdup` | Duplicate string         |

---

# Libft Part 2 — Additional Functions

These functions are **not part of libc** but are useful utilities.

| Function        | Description                           |
| --------------- | ------------------------------------- |
| `ft_substr`     | Extract substring                     |
| `ft_strjoin`    | Concatenate two strings               |
| `ft_strtrim`    | Trim characters from string           |
| `ft_split`      | Split string by delimiter             |
| `ft_itoa`       | Convert integer to string             |
| `ft_strmapi`    | Apply function to each char of string |
| `ft_striteri`   | Iterate over string with function     |
| `ft_putchar_fd` | Write char to file descriptor         |
| `ft_putstr_fd`  | Write string to file descriptor       |
| `ft_putendl_fd` | Write string + newline                |
| `ft_putnbr_fd`  | Write number to file descriptor       |

---

# Libft Part 3 — Linked List

Libft also implements a **generic singly linked list**.

### List Structure

```c
typedef struct s_list
{
	void *content;
	struct s_list *next;
} t_list;
```

This allows storing **any data type**.

---

### List Functions

| Function          | Description                       |
| ----------------- | --------------------------------- |
| `ft_lstnew`       | Create new node                   |
| `ft_lstadd_front` | Add node at beginning             |
| `ft_lstsize`      | Count nodes                       |
| `ft_lstlast`      | Get last node                     |
| `ft_lstadd_back`  | Add node at end                   |
| `ft_lstdelone`    | Delete single node                |
| `ft_lstclear`     | Delete entire list                |
| `ft_lstiter`      | Apply function to each node       |
| `ft_lstmap`       | Create new list applying function |

---

# ⚠️ Technical Constraints

This project must respect several rules:

* No **global variables**
* Memory leaks are forbidden
* All files must compile with:

```
-Wall -Wextra -Werror
```

* Library must be built using:

```
ar
```

* Forbidden tools:

```
libtool
```

* Functions must **not crash** (segfault, double free, etc.)

---

# 🧪 Example Usage

Example program using `libft`.

```c
#include "libft.h"
#include <stdio.h>

int main()
{
	char *str = "Hello Libft";

	printf("Length: %zu\n", ft_strlen(str));
	printf("Upper: %c\n", ft_toupper('a'));

	char *copy = ft_strdup(str);
	printf("Copy: %s\n", copy);

	free(copy);
}
```

Compile:

```bash
cc main.c libft.a
```

---

# 📚 Resources

Useful references used while working on this project:

### Documentation

* [https://man7.org/linux/man-pages/](https://man7.org/linux/man-pages/)
* [https://cplusplus.com/reference/cstring/](https://cplusplus.com/reference/cstring/)
* [https://www.gnu.org/software/libc/manual/](https://www.gnu.org/software/libc/manual/)

### Learning Resources

* The C Programming Language — Kernighan & Ritchie
* 42 Intranet documentation
* POSIX manual pages (`man`)

### AI Usage

AI tools were used **only for documentation and explanation purposes**, including:

* Improving documentation clarity
* Structuring the README
* Reviewing concepts

All **code implementations were written manually** as required by the 42 curriculum.

---

# 🎓 42 Curriculum

Libft is one of the **first core projects** in the 42 program and becomes a **foundation for many later projects**, including:

* get_next_line
* ft_printf
* minishell
* cub3D
* philosophers