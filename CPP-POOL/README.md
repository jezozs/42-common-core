# 42 Common Core — C++ Modules (CPP00 → CPP09)

> A sub repository containing all nine C++ modules from the 42 Common Core curriculum.  
> Each module builds on the previous one, progressively introducing object-oriented programming concepts in C++98.

---

## Table of Contents

- [Overview](#overview)
- [Repository Structure](#repository-structure)
- [Modules](#modules)
  - [CPP00 — Namespaces, Classes, Member Functions, I/O Streams](#cpp00)
  - [CPP01 — Memory Allocation, References, Pointers to Members, File Streams](#cpp01)
  - [CPP02 — Ad-hoc Polymorphism, Operator Overloading, Orthodox Canonical Form](#cpp02)
  - [CPP03 — Inheritance](#cpp03)
  - [CPP04 — Subtype Polymorphism, Abstract Classes, Interfaces](#cpp04)
  - [CPP05 — Repetition & Exceptions](#cpp05)
  - [CPP06 — C++ Casts](#cpp06)
  - [CPP07 — Templates](#cpp07)
  - [CPP08 — Templated Containers, Iterators, Algorithms](#cpp08)
  - [CPP09 — STL](#cpp09)
- [Compilation](#compilation)
- [Norms & Rules](#norms--rules)
- [Author](#author)

---

## Overview

These modules are the official C++ branch of the 42 School Common Core.  
They are **not** a replacement for a full C++ course; they are a guided discovery of the language's most important features, written exclusively in **C++98**.

Key constraints across all modules:

- Standard: **C++98** (`-std=c++98`)
- No `printf`, `malloc`, `free` — use C++ equivalents (`std::cout`, `new`, `delete`)
- No `using namespace std;` at global scope
- Memory leaks are **forbidden** — every `new` must have a matching `delete`
- Makefiles must include `NAME`, `all`, `clean`, `fclean`, and `re` rules
- Compilation flags: `-Wall -Wextra -Werror`

---

## Repository Structure

```
cpp_modules/
├── CPP00/
│   ├── ex00/
│   ├── ex01/
│   └── ex02/
├── CPP01/
│   ├── ex00/
│   ├── ex01/
│   ├── ex02/
│   ├── ex03/
│   ├── ex04/
│   ├── ex05/
│   └── ex06/
├── CPP02/
│   ├── ex00/
│   ├── ex01/
│   ├── ex02/
│   └── ex03/
├── CPP03/
│   ├── ex00/
│   ├── ex01/
│   ├── ex02/
│   └── ex03/
├── CPP04/
│   ├── ex00/
│   ├── ex01/
│   ├── ex02/
│   └── ex03/
├── CPP05/
│   ├── ex00/
│   ├── ex01/
│   ├── ex02/
│   └── ex03/
├── CPP06/
│   ├── ex00/
│   ├── ex01/
│   └── ex02/
├── CPP07/
│   ├── ex00/
│   ├── ex01/
│   └── ex02/
├── CPP08/
│   ├── ex00/
│   ├── ex01/
│   └── ex02/
└── CPP09/
    ├── ex00/
    ├── ex01/
    └── ex02/
```

---

## Modules

---

### CPP00

**Topic: Namespaces, Classes, Member Functions, `stdio` Streams, Initialization Lists, Static, Const**

This is the entry point to C++ after years of C. The goal is to get comfortable with the basic building blocks of object-oriented programming.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `Megaphone` | Takes strings from command-line arguments and shouts them back in uppercase using `std::cout`. Covers basic I/O and string manipulation. |
| ex01 | `My Awesome PhoneBook` | A simple in-memory phonebook with `ADD`, `SEARCH`, and `EXIT` commands. Introduces classes, private/public access, member functions, and formatted `std::cout` output. |
| ex02 | `The Job Of Your Dreams` | Reconstruct a missing `Account.cpp` file from a given header and a log file. Tests your ability to read headers and implement member functions correctly. |

**Key concepts:** `class`, `public`/`private`, member functions, constructors/destructors, `static` members, `const` member functions, `std::string`, `std::cout`/`std::cin`, `std::iomanip`.

---

### CPP01

**Topic: Memory Allocation, Pointers to Members, References, File Streams**

Digs into how C++ manages memory and how references differ from pointers.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `BraiiiiiiinnnzzzZ` | Create a `Zombie` class. Allocate one on the stack and one on the heap. Understand when each is appropriate. |
| ex01 | `Moar brainz!` | Allocate a horde of `N` zombies with a single `new[]` call. Returns a pointer to the array. |
| ex02 | `HI THIS IS BRAIN` | Demonstrates the difference between a pointer and a reference to a `std::string`. Print the memory addresses and values of both. |
| ex03 | `Unnecessary violence` | Two classes: `HumanA` (holds a `Weapon&`) and `HumanB` (holds a `Weapon*`). Illustrates when to use references vs pointers for member variables. |
| ex04 | `Sed is for losers` | Open a file, read it line by line, replace every occurrence of a given string `s1` with `s2`, and write the result to a new file. No `std::string::replace` allowed. |
| ex05 | `Harl 2.0` | Introduce pointers to member functions. A `Harl` class complains at four levels (`DEBUG`, `INFO`, `WARNING`, `ERROR`) dispatched via an array of function pointers. |
| ex06 | `Harl filter` | Extend `Harl 2.0` using a `switch` statement to filter and display messages from a given level and above. |

**Key concepts:** `new`/`delete`, `new[]`/`delete[]`, heap vs stack, references vs pointers, pointer to member function, `std::ifstream`/`std::ofstream`.

---

### CPP02

**Topic: Ad-hoc Polymorphism, Operator Overloading, Orthodox Canonical Class Form**

Introduces the canonical class form and the powerful concept of operator overloading.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `My First Class in Orthodox Canonical Form` | A `Fixed` class representing a fixed-point number (8 fractional bits). Implements the Orthodox Canonical Form: default constructor, copy constructor, copy assignment operator, destructor. |
| ex01 | `Towards a more useful fixed-point number class` | Extend `Fixed` with constructors from `int` and `float`, and conversion functions `toFloat()` and `toInt()`. Overload `<<` for `std::ostream`. |
| ex02 | `Now we're talking` | Add all comparison operators (`>`, `<`, `>=`, `<=`, `==`, `!=`), arithmetic operators (`+`, `-`, `*`, `/`), increment/decrement (`++`/`--` pre and post), and static `min`/`max` functions. |
| ex03 | `BSP` *(Bonus)* | Implement a Binary Space Partitioning function `bsp()` to determine if a point lies inside a triangle using the `Fixed` class. |

**Key concepts:** Orthodox Canonical Form (OCF), fixed-point arithmetic, operator overloading, `static` member functions.

---

### CPP03

**Topic: Inheritance**

Explores how classes can inherit from one another, and the problems that arise with multiple inheritance.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `Aaaaand... OPEN!` | A base `ClapTrap` class with `name`, `hit points`, `energy points`, and `attack damage`. Implements `attack()`, `takeDamage()`, and `beRepaired()`. |
| ex01 | `Serena, my love!` | `ScavTrap` inherits from `ClapTrap`. Overrides `attack()` and adds `guardGate()`. Constructor/destructor chaining must be clearly visible. |
| ex02 | `Repetita iuvant` | `FragTrap` inherits from `ClapTrap` with its own stats and a `highFivesGuys()` function. |
| ex03 | `Now it's weird!` *(Bonus)* | `DiamondTrap` inherits from both `ScavTrap` and `FragTrap` (diamond problem). Uses virtual inheritance and demonstrates the `ClapTrap` name vs `DiamondTrap` name issue. |

**Key concepts:** Inheritance, constructor/destructor chaining, function overriding, multiple inheritance, diamond problem, virtual inheritance.

---

### CPP04

**Topic: Subtype Polymorphism, Abstract Classes, Interfaces**

The most conceptually important module: introduces `virtual` functions, pure virtual functions, and the difference between interfaces and abstract classes.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `Polymorphism` | An `Animal` base class with a virtual `makeSound()`. `Dog` and `Cat` override it. A `WrongAnimal`/`WrongCat` pair demonstrates what happens *without* `virtual`. |
| ex01 | `I don't want to set the world on fire` | Add a `Brain` class (array of 100 `std::string` ideas). `Dog` and `Cat` each own a `Brain*`. Deep copy must work correctly — copying an animal must copy its brain. |
| ex02 | `Abstract class` | Make `Animal` abstract by declaring `makeSound()` pure virtual. Ensure it can no longer be instantiated directly. |
| ex03 | `Interface & recap` *(Bonus)* | Implement `AMateria`, `Ice`, `Cure` (concrete materias), an `ICharacter` interface, a `Character` class, and an `IMateriaSource` interface with a `MateriaSource` class. Demonstrates interfaces, cloning, and inventory management. |

**Key concepts:** `virtual`, `pure virtual` (`= 0`), abstract classes, deep copy vs shallow copy, interfaces (pure abstract classes), `dynamic_cast` (preview), vtable.

---

### CPP05

**Topic: Repetition and Exceptions**

Teaches C++ exception handling by creating a bureaucratic nightmare.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `Mommy, when I grow up, I want to be a bureaucrat!` | A `Bureaucrat` class with a `name` (const) and `grade` (1–150). Throws `GradeTooHighException` and `GradeTooLowException` on invalid grades. Overloads `<<`. |
| ex01 | `Form up, maggots!` | A `Form` class with a required grade to sign and execute. `Bureaucrat::signForm()` attempts to sign it. Throws on invalid grades. |
| ex02 | `No, you need form 28B, not 28C...` | Make `Form` abstract (`AForm`). Implement three concrete forms: `ShrubberyCreationForm`, `RobotomyRequestForm`, `PresidentialPardonForm`, each with unique `execute()` behavior. |
| ex03 | `At least this beats coffee-making` | Add an `Intern` class that creates forms by name. Uses an approach that avoids long `if`/`else` chains. |

**Key concepts:** `try`/`catch`/`throw`, custom exception classes, nested classes, exception inheritance, `std::exception`.

---

### CPP06

**Topic: C++ Type Casting**

A focused module on the four C++ cast operators and when to use each.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `Conversion of scalar types` | A `ScalarConverter` class with a static `convert(std::string)` method. Parses a string literal and prints its `char`, `int`, `float`, and `double` representations. Handles edge cases: `-inf`, `+inf`, `nan`, non-displayable chars. |
| ex01 | `Serialization` | A `Serializer` class with `serialize(Data*)` → `uintptr_t` and `deserialize(uintptr_t)` → `Data*`. Demonstrates `reinterpret_cast`. |
| ex02 | `Real type identification` | A `Base` class with three derived classes `A`, `B`, `C`. Implement `generate()` (random instantiation), `identify(Base*)`, and `identify(Base&)` using `dynamic_cast` without `typeinfo`. |

**Key concepts:** `static_cast`, `dynamic_cast`, `reinterpret_cast`, `const_cast`, RTTI, `uintptr_t`, scalar type conversion edge cases.

---

### CPP07

**Topic: C++ Templates**

Introduces function templates and class templates.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `Start with a few functions` | Implement three function templates: `swap<T>`, `min<T>`, and `max<T>`. Must work on any type that supports `<` and `=`. |
| ex01 | `Iter` | A function template `iter(T* array, int len, void(*f)(T&))` that applies a function to each element of an array. |
| ex02 | `Array` | A class template `Array<T>` backed by a `new[]`-allocated buffer. Supports construction, copy, assignment, `operator[]` with bounds checking (`std::exception`), and `size()`. |

**Key concepts:** Function templates, class templates, template instantiation, `typename`, bounds-checked containers.

---

### CPP08

**Topic: Templated Containers, Iterators, Algorithms**

Moves into the STL and how to use its containers and algorithms generically.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `Easy find` | A function template `easyfind(T& container, int n)` that searches for the first occurrence of `n` in any integer container. Throws (or returns iterator) if not found. |
| ex01 | `Span` | A `Span` class that stores up to `N` integers. Implements `addNumber()`, `shortestSpan()`, and `longestSpan()`. Must support adding a range via iterators. Throws when full or when span cannot be computed. |
| ex02 | `Mutated abomination` | `MutantStack<T>` extends `std::stack<T>` with full iterator support, making the underlying container iterable. |

**Key concepts:** STL containers (`std::vector`, `std::list`, `std::stack`), iterators, `std::find`, `std::sort`, `std::min_element`/`std::max_element`, range insertion.

---

### CPP09

**Topic: STL — Real-world Application**

The final module. No new syntax — the challenge is choosing the *right* STL container for each problem and justifying the choice.

| Exercise | Name | Description |
|----------|------|-------------|
| ex00 | `Bitcoin Exchange` | Reads a CSV database of Bitcoin prices and a list of date/value pairs. For each entry, outputs the value multiplied by the exchange rate on or before that date. Uses `std::map`. Handles many edge cases (bad input, future dates, negative values, too-large values). |
| ex01 | `Reverse Polish Notation` | A stack-based RPN calculator. Reads a mathematical expression in postfix notation and evaluates it. Uses `std::stack`. Throws on invalid expressions. |
| ex02 | `PmergeMe` | Implements the **Ford-Johnson (merge-insert) sort** algorithm on a sequence of positive integers. Must use **two different** STL containers (e.g., `std::vector` and `std::deque`) and benchmark the time taken by each. |

**Key concepts:** `std::map`, `std::stack`, `std::vector`, `std::deque`, algorithmic complexity, benchmarking with `std::clock`, Ford-Johnson sort.

---

## Compilation

Each exercise has its own `Makefile`. To build any exercise:

```bash
cd CPP0X/exXX
make
```

To clean object files:

```bash
make clean
```

To remove the binary and object files:

```bash
make fclean
```

To recompile from scratch:

```bash
make re
```

All modules compile with:

```
c++ -Wall -Wextra -Werror -std=c++98
```

---

## Norms & Rules

| Rule | Detail |
|------|--------|
| Standard | C++98 (`-std=c++98`) |
| Forbidden functions | `printf`, `malloc`, `free`, and any C function with a C++ equivalent |
| Memory | No leaks — every `new` has a `delete`, every `new[]` has a `delete[]` |
| Namespace | No `using namespace std;` at global/file scope |
| Headers | Header files must have include guards (`#ifndef`/`#define`/`#endif`) |
| Implementation in headers | Not allowed unless it is a template function/class |
| `friend` keyword | Not allowed unless explicitly permitted by the subject |
| STL | Not allowed in modules 00–08 unless explicitly permitted; freely used in CPP09 |
| External libraries | Boost and other third-party libraries are **forbidden** |

---

> *"C makes it easy to shoot yourself in the foot; C++ makes it harder, but when you do, it blows off your whole leg."*  
> — Bjarne Stroustrup