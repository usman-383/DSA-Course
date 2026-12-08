# LAB — DSA Practical Work

This folder contains the practical exercises and C++ program implementations for the **Data Structures and Algorithms (DSA)** course.

The lab is organized into numbered topic folders. Each topic folder has its own README containing the program list, descriptions, folder structure, and compile/run instructions.

## Purpose

- Practice DSA concepts through C++ programming.
- Understand data structures, operations, and algorithms through practical examples.
- Keep course work organized by topic and numbering.
- Improve problem-solving skills through step-by-step implementation.

## Folder Structure

| No. | Folder | Topics and contents |
|---|---|---|
| 1 | [1. General Operations](./1.%20General%20Operations/README.md) | Array traversal, insertion, deletion, linear search, and binary search. |
| 2 | [2. Sorting Algorithms](./2.%20Sorting%20Algorithms/README.md) | Sorting overview, Bubble Sort, Selection Sort, Insertion Sort, Merge Sort, and Quick Sort. |
| 3 | [3. Recursion and its type](./3.%20Recursion%20and%20its%20type/README.md) | Recursion fundamentals, factorial, and practical examples of direct, indirect, tail, head, and tree recursion. |
| 4 | [4. Linked list](./4.%20Linked%20list/README.md) | Singly linked lists, node creation, traversal, insertion, deletion, and searching. |

## 1. General Operations

This section covers introductory array operations and searching techniques:

- Array traversal
- Insertion at the beginning and middle
- Deletion from the beginning, middle, and end
- Linear Search
- Binary Search

See the [1. General Operations README](./1.%20General%20Operations/README.md) for the complete source-file list and descriptions.

## 2. Sorting Algorithms

This section contains C++ implementations and practice programs for:

- Sorting algorithm overview
- Bubble Sort
- Selection Sort
- Insertion Sort
- Merge Sort
- Quick Sort

Some algorithms include multiple versions, such as function-based implementations and counter-based examples.

See the [2. Sorting Algorithms README](./2.%20Sorting%20Algorithms/README.md) for the complete source-file list and descriptions.

## 3. Recursion and its Type

This section introduces recursion and demonstrates different recursion patterns through C++ programs:

- Introduction to recursion
- Recursive examples and factorial
- Direct recursion
- Indirect recursion
- Tail recursion
- Head recursion
- Tree recursion

The theory notes also mention nested recursion. See the [3. Recursion and its type README](./3.%20Recursion%20and%20its%20type/README.md) for the complete source-file list and descriptions.

## 4. Linked List

This section contains practical C++ programs for learning **Singly Linked Lists** and their basic operations:

- Creating nodes and linking them together
- Traversing and displaying a linked list
- Insertion at the beginning
- Insertion at the end
- Insertion at a given position
- Deletion at the beginning
- Deletion at the end
- Deletion at a given position
- Searching for a value
- Searching for a value and its position

There are currently 12 C++ files in this folder. Ten contain source code, while two contain only introductory comments and still need program code:

- `5.7 Linked-List.cpp`
- `5.7.6 Linked-list Deletion.cpp`

One existing program, `5.7.7 Linked-List Deletion At Beganing.cpp`, has apparent compile issues noted in its folder README. The source has not been changed.

See the [4. Linked list README](./4.%20Linked%20list/README.md) for the complete source-file list, descriptions, and status.

## Working With the C++ Programs

### Requirements

- A C++ compiler, such as **g++**.
- A code editor or IDE, such as **Visual Studio Code**.
- A terminal or command prompt.

### Compile and Run

1. Open the required topic folder in your terminal.
2. Compile the source file. Keep quotation marks around filenames containing spaces.

**Linux / Kali Linux:**

```bash
g++ "filename.cpp" -o program
./program
```

**Windows PowerShell:**

```powershell
g++ "filename.cpp" -o program
.\program.exe
```

Replace `filename.cpp` with the actual source filename and `program` with your preferred executable name.

## Learning Progress

The practical work is currently organized into these areas:

1. **General Operations** — array traversal, insertion, deletion, and searching.
2. **Sorting Algorithms** — common sorting algorithms and their implementations.
3. **Recursion and its Type** — recursion fundamentals and different recursion patterns.
4. **Linked List** — node creation, traversal, insertion, deletion, and searching; two files still need their program code.

More DSA topics and practical programs can be added as the course progresses. The numbered folder structure will be maintained to keep the lab work organized.

## Related Section

- [DSA Theory](../Theory/README.md) — theory notes, concepts, and learning materials.

---

*Part of the [DSA Course repository](../README.md).*
