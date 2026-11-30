# Data Structures and Algorithms (DSA) — C++

A structured learning repository for the **Data Structures and Algorithms (DSA)** course, with practical implementations written in **C++** and a dedicated place for theory notes and learning materials.

The repository is organized by course topic and numbering so that programs, explanations, and future coursework remain easy to follow.

---

## Repository Contents

| Section | What you'll find |
|---|---|
| [Theory](./Theory/README.md) | A dedicated section for DSA concepts, lecture notes, explanations, and study resources. |
| [Lab Work](./LAB/README.md) | C++ practical exercises organized into numbered topic folders, with individual README files. |

## Current Learning Progress

The practical work currently covers the following topics:

| Course area | Topics | Status |
|---|---|---|
| General Operations | Array traversal, insertion, deletion, linear search, binary search | In progress |
| Sorting Algorithms | Bubble Sort, Selection Sort, Insertion Sort | In progress |
| Additional DSA Topics | Further data structures and algorithms | To be added |

### 1. General Operations

The first lab section focuses on basic array operations and searching:

- Array traversal
- Insertion at the beginning and middle
- Deletion from the beginning, middle, and end
- Linear Search
- Binary Search

**Programs:** 8 C++ source files.

[Explore General Operations →](./LAB/1.%20General%20Operations/README.md)

### 2. Sorting Algorithms

The second lab section contains introductory material and different practice implementations of:

- Bubble Sort
- Selection Sort
- Insertion Sort
- Function-based implementations and operation counters where covered in the files

**Programs:** 11 C++ source files.

[Explore Sorting Algorithms →](./LAB/2.%20Sorting%20Algorithms/README.md)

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
        ├── 5.0 Sorting Algorithm.cpp
        ├── 5.1 Bubble sort.cpp
        ├── 5.1.1 Bubble sort (Functions).cpp
        ├── 5.1.2 Bubble sort(Functions + Counters).cpp
        ├── 5.2 Selection sort.cpp
        ├── 5.2.1 Selection sort.cpp
        ├── 5.2.2 Selection sort(Function).cpp
        ├── 5.3 Insertion sort.cpp
        ├── 5.3.0 Insertion sort.cpp
        ├── 5.3.1 Insertion sort(Function).cpp
        └── 5.3.2 Insertion sort(Count).cpp
```

---

## Getting Started

### Requirements

- **C++ compiler:** g++ (GCC) or another compiler that supports the C++ standard used by the source file.
- **Code editor/IDE:** Visual Studio Code or any editor of your choice.
- **Terminal:** Linux terminal or Windows PowerShell/Command Prompt.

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

On Linux:

```bash
./traversing
```

On Windows PowerShell:

```powershell
.\traversing.exe
```

When compiling another program, replace the source filename and executable name. Keep quotation marks around filenames that contain spaces or special characters.

---

## How to Use This Repository

1. Start with the relevant theory or lecture material when available.
2. Open the corresponding lab topic folder.
3. Read the folder's README to understand the included programs.
4. Compile and run the C++ examples.
5. Practice by tracing the logic, changing test inputs, and implementing the concept yourself.

## Repository Organization Guidelines

- Keep theory materials inside the `Theory/` directory.
- Keep practical C++ programs inside `LAB/`.
- Use numbered topic folders to follow the course sequence.
- Add or update the relevant README whenever new topics or programs are added.
- Preserve the original course filenames and numbering wherever possible.

## Future Additions

As the course progresses, this repository can be extended with further topics such as additional sorting methods, data structures, trees, graphs, and algorithm analysis. These are planned areas, not yet listed as completed practical work.

---

*This repository is maintained as a learning record for the Data Structures and Algorithms course. Content and practical implementations will be added as the course progresses.*
