# Data Structures and Algorithms (DSA) — C++

A structured learning repository for the **Data Structures and Algorithms (DSA)** course. It contains practical implementations written in **C++**, along with a dedicated section for theory notes and learning materials.

The repository is organized into numbered topic folders so that course programs, explanations, and future coursework are easy to find and follow. The practical files preserve their original course filenames and numbering wherever possible.

---

## Repository Contents

| Section | Description |
|---|---|
| [Theory](./Theory/README.md) | DSA concepts, lecture notes, explanations, and study materials. |
| [Lab Work](./LAB/README.md) | C++ practical exercises organized into numbered topic folders, each with its own README. |

## Current Learning Progress

The practical work currently covers four areas:

| No. | Course area | Topics covered |
|---|---|---|
| 1 | General Operations | Array traversal, insertion, deletion, linear search, and binary search. |
| 2 | Sorting Algorithms | Sorting overview, Bubble Sort, Selection Sort, Insertion Sort, Merge Sort, and Quick Sort. |
| 3 | Recursion and its Type | Recursion fundamentals, factorial, direct, indirect, tail, head, and tree recursion. |
| 4 | Linked List | Node creation, traversal, insertion, deletion, and searching in a singly linked list. |

## Lab Sections

### 1. General Operations

Introductory array operations and searching techniques:

- Array traversal
- Insertion at the beginning and middle
- Deletion from the beginning, middle, and end
- Linear Search
- Binary Search

**Programs:** 8 C++ source files.

[Explore General Operations](./LAB/1.%20General%20Operations/README.md)

### 2. Sorting Algorithms

Sorting practice programs and implementations:

- Sorting algorithm overview
- Bubble Sort
- Selection Sort
- Insertion Sort
- Merge Sort
- Quick Sort
- Function-based implementations and operation counters where covered in the source files

**Programs:** 15 C++ source files.

[Explore Sorting Algorithms](./LAB/2.%20Sorting%20Algorithms/README.md)

### 3. Recursion and its Type

An introduction to recursion and different recursion patterns:

- Introduction to recursion
- Recursive examples and factorial
- Direct recursion
- Indirect recursion
- Tail recursion
- Head recursion
- Tree recursion

Nested recursion is also mentioned in the theory notes.

**Programs:** 10 C++ source files.

[Explore Recursion and its Type](./LAB/3.%20Recursion%20and%20its%20type/README.md)

### 4. Linked List

This section introduces the singly linked list and its basic operations:

- Creating nodes and connecting them
- Traversing a linked list
- Insertion at the beginning
- Insertion at the end
- Insertion at a given position
- Deletion at the beginning
- Deletion at the end
- Deletion at a given position
- Searching for a value
- Finding a value and its position

**Programs:** 12 C++ files. Currently, 10 contain program source code and 2 are comment-only placeholder files.

[Explore Linked List](./LAB/4.%20Linked%20list/README.md)

---

## Repository Structure

```text
DSA-Course/
├── README.md
├── Theory/
│   └── README.md
└── LAB/
    ├── README.md
    ├── 1. General Operations/
    │   ├── README.md
    │   └── 8 C++ program files
    ├── 2. Sorting Algorithms/
    │   ├── README.md
    │   └── 15 C++ program files
    ├── 3. Recursion and its type/
    │   ├── README.md
    │   └── 10 C++ program files
    └── 4. Linked list/
        ├── README.md
        └── 12 C++ files
```

For the complete list of practical files and their descriptions, open the README inside each topic folder.

---

## Getting Started

### Requirements

- **C++ compiler:** g++ (GCC) or another compiler that supports the C++ standard used by the source file.
- **Code editor/IDE:** Visual Studio Code or any editor of your choice.
- **Terminal:** Linux/Kali Linux terminal or Windows PowerShell/Command Prompt.

### 1. Clone the Repository

```bash
git clone https://github.com/usman-383/DSA-Course.git
cd DSA-Course
```

### 2. Open a Lab Topic

For example, to open the General Operations folder:

```bash
cd "LAB/1. General Operations"
```

### 3. Compile a C++ Program

```bash
g++ "1 traversing.cpp" -o traversing
```

### 4. Run the Program

**Linux / Kali Linux:**

```bash
./traversing
```

**Windows PowerShell:**

```powershell
.\traversing.exe
```

When compiling another program, replace the source filename and executable name. Keep quotation marks around filenames that contain spaces.

## How to Use This Repository

1. Start with the relevant theory or lecture material when available.
2. Open the corresponding lab topic folder.
3. Read that folder's README to understand the included programs.
4. Compile and run the C++ examples.
5. Practice by tracing the logic, changing test inputs, and implementing the concept yourself.

## Repository Organization Guidelines

- Keep theory materials inside the `Theory/` directory.
- Keep practical C++ programs inside `LAB/`.
- Use numbered topic folders to follow the course sequence.
- Add or update the relevant README whenever new topics or programs are added.
- Preserve the original course filenames and numbering wherever possible.
- Keep documentation aligned with the actual files in each folder.

## Future Additions

As the course progresses, this repository can be extended with further topics such as stacks, queues, trees, graphs, and algorithm analysis. These are possible future areas and are not presented as completed practical work.

---

*This repository is maintained as a learning record for the Data Structures and Algorithms course. Theory materials and practical implementations will be added as the course progresses.*
