# Data Structures - 5 Day Practice Course

This repository contains my C++ practice work from a 5-day Data Structures course.
Each day focuses on a group of core topics, implemented as standalone mini-projects.

## Repository Description (Short)

A 5-day C++ Data Structures practice repository covering linked lists, stack and queue implementations, postfix and expression evaluation with stacks, iterative and recursive binary search trees, and classic sorting algorithms.

## Tech Stack

- Language: C++
- IDE/Project files: Code::Blocks (`.cbp`)
- Platform notes: Some projects use Windows-specific headers (`windows.h`, `conio.h`)

## Course Structure

### Day 1

- Menu with Linked List
  - Doubly linked list operations through a keyboard-driven menu.
  - Includes create/append, display, reverse display, insert at position, delete, search, size, and delete all.

### Day 2

- Circular Queue Array
  - Circular queue implementation using fixed-size array.
  - Covers enqueue, dequeue, full/empty checks, and display.

- Postfix Stack Operations
  - Stack-based arithmetic expression evaluation with operator precedence and parentheses handling.

- Stack with Linked List
  - Stack abstraction built on top of doubly linked list.
  - Covers push, pop, top, and empty checks.

- Queue with Linked List
  - Queue abstraction built on top of doubly linked list.
  - Covers enqueue, dequeue, front, and empty checks.

### Day 3

- Iterative BST
  - Binary Search Tree insertion, search, and in-order traversal implemented iteratively.

- Recursive BST
  - Binary Search Tree insertion, search, and in-order traversal implemented recursively.

### Day 4

- Sorting Algorithms
  - Bubble Sort
  - Selection Sort
  - Insertion Sort

### Day 5

- Iterative BST (revision)
- Recursive BST (revision)

## How To Run

You can run the projects in either of these ways:

1. Code::Blocks
   - Open the needed `.cbp` file from the target folder.
   - Build and Run.

2. g++ (example)

```bash
g++ main.cpp -o app
./app
```

If the project depends on additional source files (such as `LinkedList.cpp`), compile them together:

```bash
g++ main.cpp LinkedList.cpp -o app
./app
```

## Learning Goals

- Understand core linear and non-linear data structures.
- Compare iterative and recursive problem-solving styles.
- Practice implementing operations manually without STL containers (where applicable).
- Build confidence with algorithm analysis and implementation basics.

## Notes

- Executable and object outputs in `bin/Debug` and `obj/Debug` are build artifacts.
- Project naming and formatting are kept as produced during course practice.
