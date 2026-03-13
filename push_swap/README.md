# Push_swap

## Description

Push_swap is a sorting algorithm project that challenges you to sort data on a stack using a limited set of instructions, with the goal of achieving the lowest possible number of operations.

The program takes a list of integers as input and outputs the shortest sequence of instructions needed to sort them in ascending order. At your disposal are two stacks (named `a` and `b`) and a set of 11 possible operations:

- **sa/sb/ss**: Swap the first two elements at the top of stack a, stack b, or both
- **pa/pb**: Push the top element from one stack to the other
- **ra/rb/rr**: Rotate the stack upward (first element becomes last)
- **rra/rrb/rrr**: Reverse rotate the stack downward (last element becomes first)

The challenge lies in finding the most efficient algorithm to sort the numbers with minimal operations, as the solution's performance is measured against strict benchmarks.

## Performance Benchmarks

To validate the project, the program must achieve:
- **100 random numbers**: Less than 700 operations (for 100% score)
- **500 random numbers**: Less than 5500 operations (for 100% score)

## Instructions

### Compilation

```bash
make        # Compiles the push_swap program
make bonus  # Compiles the checker program (bonus part)
make clean  # Removes object files
make fclean # Removes object files and executable
make re     # Recompiles the project
```

### Usage

**push_swap** - Generates the sorting instruction sequence:
```bash
./push_swap 4 67 3 87 23
# Output: sequence of instructions (e.g., pb, ra, pa, etc.)
```

**checker** (bonus) - Verifies if instructions correctly sort the stack:
```bash
./push_swap 4 67 3 87 23 | ./checker 4 67 3 87 23
# Output: OK if sorted correctly, KO otherwise
```

### Error Handling

The program handles various error cases:
- Non-integer arguments
- Numbers exceeding integer limits
- Duplicate values
- Invalid instructions (for checker)

In case of error, it displays `Error` followed by a newline on stderr.

## Algorithm

This implementation uses a hybrid sorting approach:

1. **Input validation and parsing**: Checks for valid integers, no duplicates, and converts arguments to integers
2. **Small stack optimization** (≤ 5 numbers): Uses a hardcoded minimal-step algorithm
3. **Large stack algorithm**: 
   - Pre-sorts numbers by pushing to stack B in chunks
   - Calculates optimal positions using target positioning
   - Minimizes operations by combining rotations (rr/rrr) when possible
   - Final insertion phase with cost-based optimization

The algorithm achieves high efficiency by:
- Using chunking strategy to reduce the number of operations
- Implementing a cost calculation system to determine the most efficient move
- Leveraging simultaneous operations (rr/rrr) when beneficial

## Resources

### Documentation & Articles
- [Push Swap Tutorial by Jamie Dawson](https://medium.com/@jamierobertdawson/push-swap-tutorial-fa746e6aba1e) - Comprehensive guide to understanding the problem
- [Sorting Algorithms Visualized](https://www.toptal.com/developers/sorting-algorithms) - Visual comparison of sorting algorithms
- [Understanding Time Complexity](https://www.bigocheatsheet.com/) - Big-O complexity cheat sheet

### Algorithm References
- **Turk Algorithm**: A popular approach using position-based sorting
- **Insertion Sort with chunks**: Breaking data into manageable chunks before final sorting
