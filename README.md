<div align="center">

# 42 Common Core

> A complete collection of all projects completed during the **42 School Common Core** curriculum.  
> From low-level C programming to Unix processes, networking, graphics, and C++ — everything in one place.

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![C++](https://img.shields.io/badge/C++-004482?style=for-the-badge&logo=cplusplus&logoColor=white)
![Shell](https://img.shields.io/badge/Shell-121011?style=for-the-badge&logo=gnu-bash&logoColor=white)
![42](https://img.shields.io/badge/42-School-000000?style=for-the-badge&logo=42&logoColor=white)

</div>

---

## Table of Contents

- [Overview](#overview)
- [Projects](#projects)
  - [Libft](#-libft)
  - [ft\_printf](#-ft_printf)
  - [get\_next\_line](#-get_next_line)
  - [Born2beroot](#-born2beroot)
  - [pipex](#-pipex)
  - [push\_swap](#-push_swap)
  - [so\_long](#-so_long)
  - [Philosophers](#-philosophers)
  - [NetPractice](#-netpractice)
  - [CPP-POOL](#-cpp-pool)
- [Global Rules](#global-rules)

---

## Overview

This repository contains every project from the **42 Common Core** — the mandatory curriculum shared across all 42 campuses worldwide. Projects are completed in order, each one unlocking the next. The curriculum is designed around peer-learning, self-discovery, and rigorous low-level programming.

| # | Project | Language | Topic |
|---|---------|----------|-------|
| 1 | `libft` | C | Standard library re-implementation |
| 2 | `ft_printf` | C | Variadic functions, formatted output |
| 3 | `get_next_line` | C | File descriptors, static variables, buffers |
| 4 | `Born2beroot` | Bash / Sysadmin | Linux VM administration |
| 5 | `pipex` | C | Unix processes, pipes, redirections |
| 6 | `push_swap` | C | Sorting algorithms, stack operations |
| 7 | `so_long` | C | 2D graphics, MiniLibX, game loop |
| 8 | `Philosophers` | C | Threads, mutexes, concurrency |
| 9 | `NetPractice` | — | TCP/IP networking, subnetting |
| 10 | `CPP-POOL` | C++ | OOP, C++98 modules |
| 11 | `Inception` | Docker / Sysadmin | Containerized services with Docker Compose |

---

## Projects

---

### 📚 Libft

**First project of the Common Core — build your own C standard library.**

`libft` is the foundation of everything that follows. You re-implement over 40 functions from the C standard library (`<string.h>`, `<ctype.h>`, `<stdlib.h>`) from scratch, then extend the library with linked-list utilities.

**Part 1 — Libc functions:**

| Function | Description |
|----------|-------------|
| `ft_isalpha` | Checks if a character is alphabetic |
| `ft_isdigit` | Checks if a character is a digit |
| `ft_isalnum` | Checks if a character is alphanumeric |
| `ft_isascii` | Checks if a character is in the ASCII table |
| `ft_isprint` | Checks if a character is printable |
| `ft_strlen` | Computes the length of a string |
| `ft_memset` | Fills a memory area with a byte value |
| `ft_bzero` | Zeros out a memory area |
| `ft_memcpy` | Copies a memory area |
| `ft_memmove` | Copies a memory area safely (overlap-safe) |
| `ft_strlcpy` | Size-bounded string copy |
| `ft_strlcat` | Size-bounded string concatenation |
| `ft_toupper` | Converts a character to uppercase |
| `ft_tolower` | Converts a character to lowercase |
| `ft_strchr` | Locates a character in a string |
| `ft_strrchr` | Locates a character from the end of a string |
| `ft_strncmp` | Compares two strings up to `n` bytes |
| `ft_memchr` | Searches a memory area for a byte |
| `ft_memcmp` | Compares two memory areas |
| `ft_strnstr` | Finds a substring within `n` bytes |
| `ft_atoi` | Converts a string to an integer |
| `ft_calloc` | Allocates zeroed memory |
| `ft_strdup` | Duplicates a string on the heap |

**Part 2 — Additional functions:**

| Function | Description |
|----------|-------------|
| `ft_substr` | Extracts a substring |
| `ft_strjoin` | Joins two strings into a new one |
| `ft_strtrim` | Trims characters from both ends of a string |
| `ft_split` | Splits a string by a delimiter into an array |
| `ft_itoa` | Converts an integer to a string |
| `ft_strmapi` | Applies a function to each character (new string) |
| `ft_striteri` | Applies a function to each character (in place) |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by `\n` to a fd |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

**Bonus — Linked list functions:**

| Function | Description |
|----------|-------------|
| `ft_lstnew` | Creates a new list node |
| `ft_lstadd_front` | Adds a node at the front |
| `ft_lstsize` | Returns the number of nodes |
| `ft_lstlast` | Returns the last node |
| `ft_lstadd_back` | Adds a node at the back |
| `ft_lstdelone` | Deletes a single node |
| `ft_lstclear` | Deletes and frees an entire list |
| `ft_lstiter` | Iterates and applies a function to each node |
| `ft_lstmap` | Creates a new list by applying a function to each node |

```bash
cd libft
make        # builds libft.a
make bonus  # includes linked-list functions
```

---

### 🖨️ ft\_printf

**Re-implement `printf` using variadic functions.**

`ft_printf` replicates the behavior of the C standard `printf` function. It parses a format string and handles a variable number of arguments via `va_list`.

**Supported conversions:**

| Specifier | Description |
|-----------|-------------|
| `%c` | Single character |
| `%s` | String |
| `%p` | Pointer address in hex |
| `%d` / `%i` | Signed decimal integer |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned hex integer (lowercase) |
| `%X` | Unsigned hex integer (uppercase) |
| `%%` | Literal `%` character |

**Key concepts:** `va_list`, `va_start`, `va_arg`, `va_end`, format string parsing, base conversion.

```bash
cd ft_printf
make
# Link with your project: gcc main.c -L. -lftprintf
```

---

### 📄 get\_next\_line

**Read a file line by line using a single file descriptor.**

`get_next_line` returns one line at a time from a file descriptor on successive calls. It works for files, standard input, or any valid fd, and handles multiple file descriptors simultaneously (bonus).

**Prototype:**
```c
char *get_next_line(int fd);
```

- Returns the next line including the trailing `\n` (if present)
- Returns `NULL` on end-of-file or error
- Works for any `BUFFER_SIZE` passed at compile time
- Bonus: handles multiple file descriptors without losing context between calls

**Key concepts:** Static variables, dynamic memory management, `read()` syscall, buffer management, file descriptors.

```bash
gcc -D BUFFER_SIZE=42 main.c get_next_line.c get_next_line_utils.c
```

---

### 🖥️ Born2beroot

**System administration — set up and harden a Linux virtual machine.**

Born2beroot is a sysadmin project. You create and configure a virtual machine from scratch following strict rules, then defend it during a live evaluation.

**Requirements covered:**

- Install **Debian** (or Rocky Linux) with no graphical interface
- Partition disks using **LVM** with encrypted partitions
- Configure **SSH** on port 4242 (root login disabled)
- Set up **UFW** firewall — only port 4242 open
- Implement a strict **password policy** (expiry, complexity, reuse limits)
- Configure **sudo** with custom rules (limited authentication attempts, custom log path, TTY required, restricted PATH)
- Write a `monitoring.sh` script that broadcasts system info to all terminals via `wall` every 10 minutes using **cron**

**`monitoring.sh` displays:**
- OS architecture and kernel version
- Physical and virtual CPUs
- RAM and disk usage (with percentage)
- CPU load
- Last reboot date/time
- LVM status
- Active TCP connections
- Number of logged-in users
- IPv4 address and MAC address
- Number of `sudo` commands executed

**Key concepts:** Debian/Linux administration, LVM, SSH, UFW, PAM, sudoers, cron, shell scripting.

---

### 🔀 pipex

**Replicate the behavior of the shell pipe operator `|`.**

`pipex` mimics how the shell handles piping between two commands by using `fork`, `pipe`, `dup2`, and `execve`.

**Usage:**
```bash
./pipex file1 cmd1 cmd2 file2
# Equivalent to: < file1 cmd1 | cmd2 > file2
```

**Bonus:**
```bash
./pipex file1 cmd1 cmd2 cmd3 ... cmdn file2
# Multiple pipes: < file1 cmd1 | cmd2 | cmd3 ... | cmdn > file2

./pipex here_doc LIMITER cmd1 cmd2 file
# Here-doc: reads stdin until LIMITER, then pipes through commands
```

**Key concepts:** `fork()`, `pipe()`, `dup2()`, `execve()`, `waitpid()`, file descriptors, PATH resolution, `here_doc`.

```bash
cd pipex
make
./pipex infile "ls -l" "grep pipex" outfile
```

---

### 📊 push\_swap

**Sort a stack of integers using two stacks and a limited set of operations.**

`push_swap` receives a list of integers and outputs the shortest sequence of operations to sort them on stack `a`, using an auxiliary stack `b`.

**Allowed operations:**

| Operation | Description |
|-----------|-------------|
| `sa` | Swap the top two elements of stack a |
| `sb` | Swap the top two elements of stack b |
| `ss` | `sa` and `sb` simultaneously |
| `pa` | Push the top of stack b onto stack a |
| `pb` | Push the top of stack a onto stack b |
| `ra` | Rotate stack a upward (top → bottom) |
| `rb` | Rotate stack b upward |
| `rr` | `ra` and `rb` simultaneously |
| `rra` | Reverse rotate stack a (bottom → top) |
| `rrb` | Reverse rotate stack b |
| `rrr` | `rra` and `rrb` simultaneously |

**Performance targets (to pass evaluations):**

| Input size | Max operations |
|------------|----------------|
| 3 numbers | ≤ 3 |
| 5 numbers | ≤ 12 |
| 100 numbers | ≤ 700 (for full score) |
| 500 numbers | ≤ 5500 (for full score) |

**Algorithm:** Typically uses a **Turk algorithm** or a chunk-based approach for large inputs, and hardcoded logic for small inputs (2–5 elements).

```bash
cd push_swap
make
./push_swap 4 67 3 87 23
# Outputs the list of operations

# Check with the checker (bonus):
./push_swap 4 67 3 87 23 | ./checker 4 67 3 87 23
```

---

### 🎮 so\_long

**A small 2D game built with MiniLibX.**

`so_long` is a top-down 2D game where the player collects all items on the map and reaches the exit. The project introduces graphical programming using the **MiniLibX** library (42's lightweight X11/macOS windowing library).

**Gameplay:**
- Move the player character with `W A S D` or arrow keys
- Collect all collectibles (`C`) before stepping on the exit (`E`)
- The number of movements is displayed in the terminal (and optionally on screen)
- Press `ESC` or close the window to quit cleanly

**Map format (`.ber` file):**

```
1111111111111
10010000000C1
1000011111001
1P001100000E1
1111111111111
```

| Character | Meaning |
|-----------|---------|
| `1` | Wall |
| `0` | Empty floor |
| `P` | Player starting position (exactly 1) |
| `E` | Exit (exactly 1) |
| `C` | Collectible (at least 1) |

**Validation rules:** The map must be rectangular, surrounded by walls, and have a valid path from `P` to `E` and all `C` tiles (flood-fill check).

**Bonus:** Enemy patrol, animated sprites, movement counter on screen.

**Key concepts:** MiniLibX, XPM image loading, event hooks, game loop, flood-fill algorithm, 2D array parsing.

```bash
cd so_long
make
./so_long maps/map.ber
```

---

### 🍝 Philosophers

**The classic Dining Philosophers problem — concurrency and synchronization.**

`Philosophers` simulates `N` philosophers sitting at a round table, alternating between eating, thinking, and sleeping. Each philosopher needs two forks to eat. The challenge is to prevent deadlocks and starvation.

**Usage:**
```bash
./philo number_of_philosophers time_to_die time_to_eat time_to_sleep [number_of_times_each_philosopher_must_eat]
```

| Argument | Description |
|----------|-------------|
| `number_of_philosophers` | Number of philosophers (and forks) |
| `time_to_die` (ms) | A philosopher dies if they haven't eaten within this time since their last meal |
| `time_to_eat` (ms) | Time it takes to eat (holds both forks) |
| `time_to_sleep` (ms) | Time spent sleeping |
| `[meals_limit]` | Optional — simulation stops when all philosophers have eaten this many times |

**Rules:**
- Each philosopher is a **thread** (`pthread`)
- Each fork is a **mutex** (`pthread_mutex_t`)
- No philosopher should die if the solution is correct
- No data races allowed (verified with tools like `valgrind --tool=helgrind`)
- Timestamps are printed for every state change: `thinking`, `eating`, `sleeping`, `died`

**Bonus:** Philosophers are **processes** (`fork()`) and forks are **semaphores** (`sem_open`).

**Key concepts:** `pthread_create`, `pthread_join`, `pthread_mutex_lock`/`unlock`, race conditions, deadlock prevention, `gettimeofday`, `usleep`.

```bash
cd Philosophers
make
./philo 5 800 200 200
./philo 5 800 200 200 7   # stops after each philosopher eats 7 times
```

---

### 🌐 NetPractice

**TCP/IP networking fundamentals — subnetting, routing, and IP addressing.**

NetPractice is a web-based exercise that presents 10 progressively harder network configuration problems. There is no code to write — you must correctly configure network interfaces, subnet masks, and routing tables so all hosts can communicate.

**Topics covered:**

| Concept | Description |
|---------|-------------|
| IP addressing | IPv4 address structure (network + host portions) |
| Subnet masks | CIDR notation (e.g. `/24`, `/28`) and dotted-decimal |
| Subnetting | Splitting a network into smaller subnets |
| Routing tables | Default routes, next-hop configuration |
| Switches | Layer 2 devices — no IP, pass traffic within a subnet |
| Routers | Layer 3 devices — route traffic between subnets |
| Network/Broadcast addresses | First and last addresses of a subnet are reserved |

**Key formulas:**

```
Number of hosts   = 2^(32 - prefix) - 2
Network address   = IP AND subnet_mask
Broadcast address = network_address OR (NOT subnet_mask)
```

---
### 🐳 Inception

**Set up a small infrastructure of services using Docker and Docker Compose.**

Each service runs in its own container, built from scratch using either Alpine or Debian.
No pre-built images from Docker Hub allowed (except the base OS).

**Services to configure:**

| Container | Description |
|-----------|-------------|
| `NGINX` | The only entry point — TLS 1.2/1.3 only, port 443 |
| `WordPress` | PHP-FPM configured, connected to MariaDB |
| `MariaDB` | Database for WordPress, no NGINX inside |

**Bonus services:** Redis cache, FTP server, Adminer, a static website, any extra service of your choice.

**Rules:**
- All containers built via custom `Dockerfile` — no `docker pull` in the final setup
- Data persists via Docker **volumes** (WordPress files + MariaDB database)
- Services communicate through a Docker **network**
- Containers restart automatically on crash
- No `tail -f`, no `sleep infinity`, no `init` as entrypoint — use proper daemon processes
- Secrets (passwords, credentials) stored in environment variables via a `.env` file
```bash
cd Inception
make        # builds and starts all containers
make down   # stops and removes containers
make re     # rebuilds everything from scratch
```

**Key concepts:** Docker, Dockerfile, Docker Compose, volumes, networks, NGINX + TLS, PHP-FPM, MariaDB, environment variables.

### ⚙️ CPP-POOL

**An intensive introduction to C++ and Object-Oriented Programming.**

The CPP Pool is a series of progressively complex modules, each focusing on a specific OOP concept in **C++98**.

| Module | Topic |
|--------|-------|
| `CPP00` | Namespaces, classes, member functions, I/O streams, static, const |
| `CPP01` | Memory allocation, references vs pointers, file streams, pointer-to-member |
| `CPP02` | Orthodox Canonical Form, operator overloading, fixed-point arithmetic |
| `CPP03` | Inheritance, constructor chaining, diamond problem |
| `CPP04` | Polymorphism, virtual functions, abstract classes, interfaces |
| `CPP05` | Exception handling (`try`/`catch`/`throw`), custom exceptions |
| `CPP06` | C++ casts (`static_cast`, `dynamic_cast`, `reinterpret_cast`, `const_cast`) |
| `CPP07` | Function templates, class templates |
| `CPP08` | STL containers, iterators, algorithms |
| `CPP09` | STL in practice — `std::map`, `std::stack`, `std::deque`, Ford-Johnson sort |

> See the [CPP-POOL README](./CPP-POOL/README.md) for full per-exercise documentation.

```bash
cd CPP-POOL/CPP00/ex01
make
./phonebook
```

---

## Global Rules

These rules apply to all C projects in this repository:

| Rule | Detail |
|------|--------|
| **Norm** | All C code follows the 42 Norminette (`norminette` passes with no errors) |
| **Memory** | Zero memory leaks — every `malloc` has a matching `free` |
| **Makefile** | Every project has a Makefile with `NAME`, `all`, `clean`, `fclean`, `re` |
| **Flags** | `-Wall -Wextra -Werror` on all compilations |
| **Global variables** | Forbidden unless explicitly authorized by the subject |
| **External libs** | No external libraries unless the subject explicitly permits them |

---


<div align="center">

*"The more I learn, the more I realize how much I don't know."*

</div>