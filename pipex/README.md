```markdown
# Pipex

*This project has been created as part of the 42 curriculum by mel-ward*

## Description

Pipex is a program that replicates the behavior of shell pipe operations in C. It demonstrates a deep understanding of Unix mechanisms, particularly how processes communicate through pipes, how file descriptors are manipulated, and how commands are executed in a Unix environment.

The program executes the following shell command structure:
```bash
< file1 cmd1 | cmd2 > file2
```

In essence, Pipex takes an input file, passes its content through a series of commands (connected via pipes), and redirects the final output to an output file. This project serves as an excellent introduction to inter-process communication, process creation, and file descriptor management in Unix-like operating systems.

## Features

### Mandatory Part
- Executes two commands with input/output redirection
- Handles file opening and closing operations
- Manages pipe creation and communication between processes
- Creates child processes using fork()
- Executes commands using execve()
- Comprehensive error handling similar to shell behavior
- No memory leaks

### Bonus Part
- **Multiple pipes**: Handles an arbitrary number of commands
  ```
  ./pipex file1 cmd1 cmd2 cmd3 ... cmdn file2
  # Equivalent to: < file1 cmd1 | cmd2 | cmd3 ... | cmdn > file2
  ```
- **Here_doc support**: Implements here_doc functionality when the first parameter is "here_doc"
  ```
  ./pipex here_doc LIMITER cmd cmd1 file
  # Equivalent to: cmd << LIMITER | cmd1 >> file
  ```

## Installation

### Prerequisites
- GCC compiler
- Make
- Unix-like operating system (Linux, macOS)

### Compilation

Clone the repository and compile the program:

```bash
cd pipex
make
```

For bonus features compilation:
```bash
make bonus
```

Clean compilation files:
```bash
make clean     # Remove object files
make fclean    # Remove object files and executable
make re        # Recompile everything
```

## Usage

### Basic Usage (Mandatory Part)

```bash
./pipex file1 cmd1 cmd2 file2
```

**Arguments:**
- `file1`: Input file (source)
- `cmd1`: First command with its parameters
- `cmd2`: Second command with its parameters  
- `file2`: Output file (destination)

### Examples

1. Count lines in a file after filtering:
```bash
./pipex infile "grep a1" "wc -l" outfile
# Equivalent to: < infile grep a1 | wc -l > outfile
```

2. List files and count them:
```bash
./pipex infile "ls -l" "wc -l" outfile
# Equivalent to: < infile ls -l | wc -l > outfile
```

3. Search and sort:
```bash
./pipex infile "grep error" "sort" outfile
# Equivalent to: < infile grep error | sort > outfile
```

### Bonus Usage

#### Multiple Pipes
```bash
./pipex file1 cmd1 cmd2 cmd3 file2
# Example: ./pipex infile "cat" "grep hello" "wc -l" outfile
```

#### Here_doc
```bash
./pipex here_doc LIMITER cmd cmd1 file
# Example: ./pipex here_doc EOF "cat" "wc -l" outfile
# Type your input and end with LIMITER (EOF in this example)
```

## How It Works

1. **Input Validation**: The program validates the number of arguments and file accessibility
2. **Pipe Creation**: Creates a pipe for inter-process communication
3. **Process Forking**: Forks child processes for each command
4. **File Descriptor Manipulation**: Uses dup2() to redirect stdin/stdout
5. **Command Execution**: Executes commands using execve() with PATH resolution
6. **Error Handling**: Manages errors gracefully without crashes
7. **Resource Cleanup**: Properly closes file descriptors and frees allocated memory

## Resources

### Documentation
- [man pages]: pipe(2), fork(2), dup2(2), execve(2), open(2), waitpid(2)
- [Unix Programming](https://www.cs.purdue.edu/homes/grr/SystemsProgrammingBook/)
- [42 Pipex Subject](https://cdn.intra.42.fr/pdf/pdf/132760/en.subject.pdf)

### Tutorials & Articles
- [Understanding Pipes in Unix/Linux](https://www.geeksforgeeks.org/pipe-system-call/)
- [Process Creation and Management](https://www.geeksforgeeks.org/fork-system-call/)
- [File Descriptor Redirection](https://www.cs.rutgers.edu/~pxk/416/notes/c-tutorials/dup.html)
- [Pipex Guide by 42](https://reactive.so/post/42-a-comprehensive-guide-to-pipex/)


## Error Handling

The program handles various error cases:
- Incorrect number of arguments
- Non-existent or inaccessible input files
- Invalid commands
- Permission issues
- System call failures (fork, pipe, etc.)

Error messages mimic those of the shell for consistency.

## Testing

You can test the program by comparing its output with shell commands:

```bash
# Test with your program
./pipex infile "ls -l" "wc -l" outfile
cat outfile

# Compare with shell
< infile ls -l | wc -l > outfile2
cat outfile2
diff outfile outfile2
```

## License

This project is part of the 42 curriculum and is made for educational purposes.

