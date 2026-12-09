# Array-Based Stack Implementation in C

![Language](https://img.shields.io/badge/Language-C-blue)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Stack-orange)
![Principle](https://img.shields.io/badge/Principle-LIFO-purple)
![Status](https://img.shields.io/badge/Status-In%20Development-yellow)

## Overview

This project is an array-based Stack implementation developed from scratch using the C programming language.

The implementation follows the Last In, First Out (LIFO) principle, where the most recently inserted element is the first element to be removed.

The project demonstrates fundamental stack operations, fixed-size array management, pointer manipulation, defensive programming, and structured error handling without relying on external libraries or built-in data structures.

Special attention is given to pointer validation, stack overflow prevention, and stack underflow protection.

## Features

- Fixed-size array-based storage.
- Maximum capacity of 100 elements.
- LIFO (Last In, First Out) processing.
- Stack initialization.
- Element insertion using push.
- Element removal using pop.
- Top element inspection using peek.
- Empty stack detection.
- Full stack detection.
- Constant-time size calculation.
- Stack traversal and visualization.
- NULL pointer validation.
- Overflow and underflow protection.
- Structured error handling.
- O(1) time complexity for core stack operations.

## Data Structure

The stack uses a fixed-size array to store integer values.

The implementation maintains the position of the top element to manage insertion and removal operations efficiently.

The maximum storage capacity is defined as:

```c
#define MAX 100
```

Unlike a linked-list-based stack, this implementation uses a predetermined storage capacity rather than dynamically allocating individual nodes.

## LIFO Principle

A stack follows the Last In, First Out principle.

For example, after inserting the values 10, 20, and 30:

```text
       TOP
        |
        v
    +-------+
    |  30   |
    +-------+
    |  20   |
    +-------+
    |  10   |
    +-------+
      BOTTOM
```

When a pop operation is performed, the value 30 is removed first.

The resulting stack becomes:

```text
       TOP
        |
        v
    +-------+
    |  20   |
    +-------+
    |  10   |
    +-------+
      BOTTOM
```

This behavior makes stacks useful in many computer science applications, including function calls, expression evaluation, undo operations, and depth-first search algorithms.

## Function Reference

| Function | Description |
|---|---|
| `baslat(Stack *s)` | Initializes the stack as empty. |
| `isEmpty(const Stack *s)` | Checks whether the stack contains no elements. |
| `isFull(const Stack *s)` | Checks whether the stack has reached its maximum capacity. |
| `boyut(const Stack *s)` | Returns the current number of elements. |
| `push(Stack *s, int deger)` | Inserts a new element at the top of the stack. |
| `pop(Stack *s, int *deger)` | Removes the top element and returns its value through an output pointer. |
| `peek(const Stack *s, int *deger)` | Retrieves the top element without removing it. |
| `yazdir(const Stack *s)` | Displays all stack elements from bottom to top. |

## Core Stack Operations

### Push

The push operation inserts a new element at the top of the stack.

Before insertion, the implementation checks whether the stack has reached its maximum capacity.

If the stack is full, the operation fails without inserting a new element.

### Pop

The pop operation removes the most recently inserted element.

Before removal, the implementation checks whether the stack is empty.

The removed value is returned through an output pointer, allowing the function's return value to represent the operation status.

### Peek

The peek operation retrieves the value of the top element without modifying the stack.

Unlike pop, this operation does not remove any element or change the current stack size.

## Error Handling and Safety

The implementation incorporates defensive programming techniques to reduce invalid memory access and incorrect stack operations.

### Stack Overflow

Stack overflow occurs when an insertion is attempted after the stack reaches its maximum capacity.

The `isFull()` function is used to detect this condition.

### Stack Underflow

Stack underflow occurs when a removal operation is attempted on an empty stack.

The `isEmpty()` function is used to detect this condition.

### Pointer Validation

NULL pointer validation is used to reduce the risk of invalid pointer dereferencing.

Output pointers are used to retrieve values from pop and peek operations while keeping operation status separate from the stored data.

### Return Status

Status-returning operations follow the convention below:

| Return Value | Meaning |
|---|---|
| `0` | Operation completed successfully. |
| `-1` | Operation failed. |

This convention allows the calling function to handle errors explicitly.

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Stack initialization | O(1) |
| Push | O(1) |
| Pop | O(1) |
| Peek | O(1) |
| Empty check | O(1) |
| Full check | O(1) |
| Size calculation | O(1) |
| Stack traversal | O(n) |

All core stack operations execute in constant time because they directly access or update the top position.

Displaying the entire stack requires visiting each stored element, resulting in linear time complexity.

## Space Complexity

| Component | Space Complexity |
|---|---|
| Stack storage | O(MAX) |
| Push auxiliary space | O(1) |
| Pop auxiliary space | O(1) |
| Peek auxiliary space | O(1) |
| Traversal auxiliary space | O(1) |

Where:

- **n** represents the current number of elements.
- **MAX** represents the maximum stack capacity.

Since the array capacity is fixed at 100, the allocated storage remains constant regardless of the number of currently stored elements.

## Memory Management

The implementation uses fixed-size array storage instead of dynamic node allocation.

Unlike linked-list-based implementations, individual push and pop operations do not require `malloc()` or `free()`.

This approach provides predictable memory usage and efficient element access.

The project also demonstrates the use of structures, pointers, output parameters, and const-qualified function parameters.

## Compilation and Execution

### Requirements

- GCC or another compatible C compiler.
- A terminal or command-line environment.

### Compilation

```bash
gcc Stack.c -o stack -Wall -Wextra
```

### Execution

Linux / macOS:

```bash
./stack
```

Windows PowerShell:

```powershell
.\stack.exe
```

## Example Output

The demonstration program initializes an empty stack, inserts three integer values, checks the stack status, and performs peek and pop operations.

```text
NORMAL DIZI TANIMLI STACK
Baslangicta yigin bos mu: Evet
push(10) : 10 yigina eklendi
push(20) : 20 yigina eklendi
push(30) : 30 yigina eklendi
Yigin dolu mu: Hayir (Eleman sayisi: 3)
Yigin icerigi [alt -> ust]: 10 20 30
peek : 30
pop : 30
pop sonrasi yeni tepe : 20
Yigin icerigi [alt -> ust]: 10 20
```

### Operation Demonstration

| Operation | Stack (Bottom to Top) | Top Element |
|---|---|---|
| Initialize | Empty | None |
| push(10) | 10 | 10 |
| push(20) | 10, 20 | 20 |
| push(30) | 10, 20, 30 | 30 |
| peek() | 10, 20, 30 | 30 |
| pop() | 10, 20 | 20 |

## Technologies Used

- C Programming Language
- GCC Compiler
- Standard C Library
- Structures
- Arrays
- Pointers
- Const Qualifiers
- Output Parameters
- Stack Data Structure
- Defensive Programming
- Error Handling

## Learning Objectives

This project was developed to strengthen practical knowledge of:

- Data structures and algorithms
- Linear data structures
- Stack and LIFO principles
- Array-based data structure implementation
- Pointer manipulation
- Memory management
- Defensive programming
- Error handling techniques
- Function return conventions
- Time and space complexity analysis
- Algorithm design and problem-solving techniques

## Known Limitations

- The stack has a fixed maximum capacity of 100 elements.
- Dynamic resizing is not implemented.
- The implementation supports integer values only.
- The allocated array capacity remains unchanged regardless of the current stack size.

## Future Improvements

- Dynamically resizable stack implementation.
- Linked-list-based stack implementation.
- Generic stack supporting multiple data types.
- Stack reversal.
- Stack clearing functionality.
- Interactive menu system.
- Balanced parentheses validation.
- Infix-to-postfix expression conversion.
- Postfix expression evaluation.
- Automated unit testing.
- Stack-based depth-first search implementation.

## Author

**Yunus Yıldız**

Developed as part of my learning journey in software development, data structures, and algorithms.
