# Data Structures and Algorithms (DSA) — C++

A practical learning repository for the **Data Structures and Algorithms (DSA)** course. This repository keeps course theory and C++ lab implementations organized in separate sections.

## Repository Overview

| Section | Description |
|---|---|
| [Theory](./Theory/README.md) | Theory notes, concepts, explanations, and learning materials for DSA. |
| [LAB](./LAB/README.md) | Practical lab exercises and C++ program implementations. |

## Lab Folder Structure

The lab programs are organized into numbered topic folders:

| No. | Folder | Description |
|---|---|---|
| 1 | [General Operations](./LAB/1.%20General%20Operations/README.md) | Basic array operations, insertion, deletion, and searching. |
| 2 | [Sorting Algorithms](./LAB/2.%20Sorting%20Algorithms/README.md) | Sorting algorithm notes and C++ implementations. |

## 1. General Operations

This section covers introductory array operations and searching algorithms.

| No. | Program | Topic |
|---|---|---|
| 1 | [1 traversing.cpp](./LAB/1.%20General%20Operations/1%20traversing.cpp) | Array traversal |
| 2 | [2.0 Insertion at start.cpp](./LAB/1.%20General%20Operations/2.0%20Insertion%20at%20start.cpp) | Insertion at the beginning |
| 3 | [2.1 Insertion at midd.cpp](./LAB/1.%20General%20Operations/2.1%20Insertion%20at%20midd.cpp) | Insertion at a middle position |
| 4 | [3.0 Deletion at first.cpp](./LAB/1.%20General%20Operations/3.0%20Deletion%20at%20first.cpp) | Deletion from the beginning |
| 5 | [3.1 Deletion at middle.cpp](./LAB/1.%20General%20Operations/3.1%20Deletion%20at%20middle.cpp) | Deletion from a middle position |
| 6 | [3.2 Deletion at end.cpp](./LAB/1.%20General%20Operations/3.2%20Deletion%20at%20end.cpp) | Deletion from the end |
| 7 | [4.0 Linear search.cpp](./LAB/1.%20General%20Operations/4.0%20Linear%20search.cpp) | Linear search |
| 8 | [4.1 Binary Search.cpp](./LAB/1.%20General%20Operations/4.1%20Binary%20Search.cpp) | Binary search |

## 2. Sorting Algorithms

This section currently includes notes and implementations for:

- Bubble Sort
- Selection Sort
- Insertion Sort

See the [Sorting Algorithms README](./LAB/2.%20Sorting%20Algorithms/README.md) for the files and topic details.

## Requirements

- C++ compiler, such as **g++**.
- Code editor or IDE, such as **Visual Studio Code**.
- Terminal or command prompt to compile and run programs.

## Compile and Run a Program

1. Clone the repository:

   ```bash
   git clone https://github.com/usman-383/DSA-Course.git
   ```

2. Move into the required topic folder. For example:

   ```bash
   cd "DSA-Course/LAB/1. General Operations"
   ```

3. Compile a source file:

   ```bash
   g++ "1 traversing.cpp" -o traversing
   ```

4. Run the compiled program:

   ```bash
   ./traversing
   ```

On Windows, run the generated executable with:

```powershell
.\traversing.exe
```

Change the source filename and executable name when running a different program. Keep quotation marks around filenames containing spaces.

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
    │   ├── 1 traversing.cpp
    │   ├── 2.0 Insertion at start.cpp
    │   ├── 2.1 Insertion at midd.cpp
    │   ├── 3.0 Deletion at first.cpp
    │   ├── 3.1 Deletion at middle.cpp
    │   ├── 3.2 Deletion at end.cpp
    │   ├── 4.0 Linear search.cpp
    │   └── 4.1 Binary Search.cpp
    └── 2. Sorting Algorithms/
        ├── README.md
        └── Sorting algorithm C++ files
```

*This README will be updated as additional theory materials, lab topics, and C++ implementations are added.*
