# Philosophers

## Description

The Philosophers project is a classic concurrency problem that explores the fundamentals of threading, synchronization, and resource management. Based on the famous "Dining Philosophers Problem" conceived by Edsger Dijkstra, this project simulates philosophers sitting at a round table, alternating between eating, thinking, and sleeping while sharing a limited number of forks.

The challenge lies in preventing deadlock and starvation while ensuring that each philosopher can eat without knowing when others will die. The simulation continues until a philosopher dies from starvation or, optionally, until all philosophers have eaten a specified number of times.


## Instructions

### Compilation

Both programs come with Makefiles that handle the compilation process:

```bash
# Compile the mandatory part
cd philo
make

# Compile the bonus part
cd philo_bonus
make
```

The Makefiles include the following rules:
- `all`: Compiles the program
- `clean`: Removes object files
- `fclean`: Removes object files and the executable
- `re`: Recompiles the program from scratch

### Execution

Run the program with the following arguments:

```bash
./philo <number_of_philosophers> <time_to_die> <time_to_eat> <time_to_sleep> [number_of_times_each_philosopher_must_eat]
```

#### Arguments:
- `number_of_philosophers`: The number of philosophers sitting at the table (also the number of forks)
- `time_to_die` (in milliseconds): Maximum time a philosopher can go without eating before dying
- `time_to_eat` (in milliseconds): Time it takes for a philosopher to finish eating
- `time_to_sleep` (in milliseconds): Time a philosopher spends sleeping
- `number_of_times_each_philosopher_must_eat` (optional): If all philosophers eat at least this many times, the simulation stops

#### Examples:

```bash
# Basic simulation with 5 philosophers
./philo 5 800 200 200

# Simulation with a meal limit
./philo 5 800 200 200 7

# Edge case: single philosopher with one fork
./philo 1 800 200 200
```

### Output Format

The program logs state changes with timestamps:

```
timestamp_in_ms X has taken a fork
timestamp_in_ms X is eating
timestamp_in_ms X is sleeping
timestamp_in_ms X is thinking
timestamp_in_ms X died
```

- `timestamp_in_ms`: Current time in milliseconds since the simulation started
- `X`: Philosopher number (1 to number_of_philosophers)

## Resources

### Classic References

- **Dining Philosophers Problem**: [Wikipedia - Dining Philosophers Problem](https://en.wikipedia.org/wiki/Dining_philosophers_problem)
- **Thread Management**: [POSIX Threads Programming](https://computing.llnl.gov/tutorials/pthreads/)
- **Mutexes**: [The Open Group Base Specifications - pthread_mutex_lock](https://pubs.opengroup.org/onlinepubs/9699919799/functions/pthread_mutex_lock.html)
- **Process Management**: [Linux man pages - fork](https://man7.org/linux/man-pages/man2/fork.2.html)
- **Timing Functions**: [Linux man pages - gettimeofday](https://man7.org/linux/man-pages/man2/gettimeofday.2.html)

### AI Usage Documentation

AI tools were used in this project to enhance understanding and productivity:

1. **Concept Clarification**: AI helped explain the Dining Philosophers problem, deadlock conditions, and synchronization concepts when documentation was unclear.

2. **Debugging Assistance**: When encountering race conditions and deadlocks, AI helped analyze problematic code sections and suggest potential fixes.

3. **Code Structure**: AI provided guidance on organizing the philosopher monitoring system and implementing the death detection mechanism within the 10ms constraint.

4. **Testing Strategies**: AI suggested edge cases and testing approaches to validate the simulation's behavior under various scenarios.

All AI-generated suggestions were carefully reviewed, tested with peers, and fully understood before being integrated into the final codebase. Peer discussions were crucial in validating solutions and catching potential issues that AI might have missed.

## Technical Details

### Mandatory Part (`philo/`)

- Each philosopher runs as a separate thread
- Each fork is protected by a mutex
- A monitoring thread checks for philosopher deaths
- Data races are prevented through proper mutex usage
- The main thread manages the simulation lifecycle

## Key Challenges Solved

- **Deadlock Prevention**: Implemented fork acquisition strategies to avoid circular wait conditions
- **Starvation Avoidance**: Ensured all philosophers get fair access to forks
- **Precise Timing**: Death messages must be displayed within 10ms of actual death
- **Process Synchronization**: Coordinated multiple processes in the bonus part without data races

