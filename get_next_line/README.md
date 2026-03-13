# Get Next Line

*This project has been created as part of the 42 curriculum by mel-ward*

## Description

**Get Next Line** is a fundamental C programming project at 42 that introduces the concept of static variables and file descriptor manipulation. The goal is to create a function that reads and returns a line from a file descriptor, allowing sequential reading of text files one line at a time.

The function `get_next_line()` takes a file descriptor as input and returns a dynamically allocated string containing the next line from the corresponding file, including the newline character (`\n`) when applicable. This project mimics the behavior of standard C library functions like `getline()` while giving students deeper insight into memory management, static variables, and buffered I/O operations.

### Key Features
- Reads from any valid file descriptor (files, standard input, etc.)
- Returns exactly one line per function call
- Handles variable buffer sizes at compile time
- Manages memory efficiently without leaks
- Works with different line lengths and file sizes

## Instructions

### Compilation

The project is compiled with a configurable buffer size using the `-D` flag:

```bash
# Compile with a specific buffer size
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c -o gnl_test

# Compile without defining BUFFER_SIZE (uses default value in your code)
cc -Wall -Wextra -Werror get_next_line.c get_next_line_utils.c -o gnl_test
```

### Project Structure

```
.
├── get_next_line.c          # Main function implementation
├── get_next_line.h          # Header file with function prototype
├── get_next_line_utils.c    # Helper functions
├── get_next_line_bonus.c    # Bonus: multiple fd support
├── get_next_line_bonus.h    # Bonus header
├── get_next_line_utils_bonus.c # Bonus utilities
└── README.md
```

### Usage Example

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
    int fd;
    char *line;
    
    fd = open("test.txt", O_RDONLY);
    if (fd == -1)
        return (1);
    
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    
    close(fd);
    return (0);
}
```

## Algorithm Explanation

The implementation of `get_next_line()` uses a static variable to maintain the reading state between function calls. Here's how it works:

### Core Algorithm

1. **Static Buffer Management**: A static character pointer (or array) stores any remaining data from previous reads that hasn't been returned yet. This is crucial for preserving context between function calls.

2. **Buffered Reading**: The function reads from the file descriptor in chunks defined by `BUFFER_SIZE`, using the `read()` system call. This approach minimizes system calls while maintaining efficiency.

3. **Line Extraction**: After each read (or when processing the static buffer), the function looks for a newline character. If found, it extracts everything up to and including that newline, updates the static buffer with the remaining data, and returns the line.

4. **End of File Handling**: When the end of the file is reached, the function returns any remaining data (even without a newline) and then returns NULL on subsequent calls.

### Data Flow

```
Initial call:
    Static buffer (empty) → Read from fd → Find \n or EOF → Return line

Subsequent calls:
    Static buffer (has data) → Process buffer → If no \n, read more → Return line
```

### Memory Management

- Each returned line is dynamically allocated and must be freed by the caller
- The static buffer is managed internally, growing and shrinking as needed
- All allocated memory is freed when the function terminates (EOF or error)

### Edge Cases Handled

- Empty files
- Files ending with or without newline
- Lines longer than BUFFER_SIZE
- BUFFER_SIZE of 1 (character by character reading)
- Very large BUFFER_SIZE values
- Invalid file descriptors
- Multiple file descriptors (bonus)

## Bonus Implementation

### Multiple File Descriptors

The bonus version extends the functionality to handle multiple file descriptors simultaneously. This is achieved by using an array of static pointers indexed by file descriptor number (or a more sophisticated data structure), allowing the function to maintain separate reading states for each open file.

### Single Static Variable

The bonus implementation uses only one static variable (typically an array or linked list) to manage all file descriptors, demonstrating advanced memory management and data structure design.

## Resources

### Official Documentation
- [Read system call man page](https://man7.org/linux/man-pages/man2/read.2.html)
- [Malloc man page](https://man7.org/linux/man-pages/man3/malloc.3.html)
- [Free man page](https://man7.org/linux/man-pages/man3/free.3.html)

### Articles & Tutorials
- [Understanding Static Variables in C](https://www.geeksforgeeks.org/static-variables-in-c/)
- [File Descriptors Explained](https://www.computerhope.com/jargon/f/file-descriptor.htm)
- [Buffer Overflow Prevention](https://owasp.org/www-community/attacks/Buffer_overflow_attack)

### 42-Specific Resources
- [42 Norminette Guide](https://github.com/42School/norminette)
- [42 C Programming Guidelines](https://github.com/42School/42-subjects)


