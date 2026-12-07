# Data Structures and Algorithms (DSA) — C++

A structured learning repository for the **Data Structures and Algorithms (DSA)** course. It contains practical implementations written in **C++**, along with a dedicated section for theory notes and learning materials.

The repository is organized into numbered topic folders to keep course programs, explanations, and future coursework easy to find and follow.

---

## Repository Contents

| Section | Description |
|---|---|
| [Theory](./Theory/README.md) | A dedicated place for DSA concepts, lecture notes, explanations, and study materials. |
| [Lab Work](./LAB/README.md) | C++ practical exercises organized into numbered topic folders, each with its own README. |

## Current Learning Progress

The practical work is currently organized into the following areas:

| No. | Course area | Topics covered |
|---|---|---|
| 1 | General Operations | Array traversal, insertion, deletion, linear search, and binary search. |
| 2 | Sorting Algorithms | Sorting overview, Bubble Sort, Selection Sort, Insertion Sort, Merge Sort, and Quick Sort. |
| 3 | Recursion and its Type | Recursion fundamentals, factorial, direct, indirect, tail, head, and tree recursion. |

## Lab Sections

### 1. General Operations

This section focuses on introductory array operations and searching techniques:

- Array traversal
- Insertion at the beginning and middle
- Deletion from the beginning, middle, and end
- Linear Search
- Binary Search

**Programs:** 8 C++ source files.

[Explore General Operations](./LAB/1.%20General%20Operations/README.md)

### 2. Sorting Algorithms

This section contains sorting practice programs and implementations:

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

This section introduces recursion and demonstrates different recursion patterns:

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
    ├── 2. Sorting Algorithms/
    │   ├── README.md
    │   ├── 5.0 Sorting Algorithm.cpp
    │   ├── 5.1 Bubble sort.cpp
    │   ├── 5.1.1 Bubble sort (Functions).cpp
    │   ├── 5.1.2 Bubble sort(Functions + Counters).cpp
    │   ├── 5.2 Selection sort.cpp
    │   ├── 5.2.1 Selection sort.cpp
    │   ├── 5.2.2 Selection sort(Function).cpp
    │   ├── 5.3 Insertion sort.cpp
    │   ├── 5.3.0 Insertion sort.cpp
    │   ├── 5.3.1 Insertion sort(Function).cpp
    │   ├── 5.3.2 Insertion sort(Count).cpp
    │   ├── 5.4 Merge sort.cpp
    │   ├── 5.4.1 Merge sort.cpp
    │   ├── 5.6 Quick-Sort.cpp
    │   └── 5.6.1 Quick-Sort.cpp
    └── 3. Recursion and its type/
        ├── README.md
        ├── 5.5 Recursion.cpp
        ├── 5.5.1 Recursion Example.cpp
        ├── 5.5.2 Recursion Example-2.cpp
        ├── 5.5.3 Recursion Factorial.cpp
        ├── 5.5.4 Recursion Types.cpp
        ├── 5.5.4.1 1-Direct Recursion.cpp
        ├── 5.5.4.2 2-Indirect Recursion.cpp
        ├── 5.5.4.3 3-Tail Recursion.cpp
        ├── 5.5.4.4 4-Head Recursion.cpp
        └── 5.5.4.5 5-Tree Recursion.cpp
```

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
.\\traversing.exe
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

## Future Additions

As the course progresses, this repository can be extended with further topics such as additional data structures, trees, graphs, and algorithm analysis. These are possible future areas and are not presented as completed practical work.

---

*This repository is maintained as a learning record for the Data Structures and Algorithms course. Theory materials and practical implementations will be added as the course progresses.*
