# 2. Sorting Algorithms

This folder contains C++ notes, implementations, and practice programs for sorting algorithms covered in the **Data Structures and Algorithms (DSA)** course.

The source files follow the numbering used in the course material. Each topic may contain more than one version, including basic implementations, function-based programs, and practice examples.

## Topics Covered

1. Sorting Algorithms Overview
2. Bubble Sort
3. Selection Sort
4. Insertion Sort
5. Merge Sort
6. Quick Sort

> **Note:** Recursion examples are organized separately in [3. Recursion and its type](../3.%20Recursion%20and%20its%20type/README.md).

## Program Files

### 5.0 — Sorting Algorithms Overview

| File | Description |
|---|---|
| [5.0 Sorting Algorithm.cpp](./5.0%20Sorting%20Algorithm.cpp) | Introductory overview and notes about sorting algorithms. |

### 5.1 — Bubble Sort

Bubble Sort repeatedly compares adjacent elements and swaps them when they are in the wrong order.

| File | Description |
|---|---|
| [5.1 Bubble sort.cpp](./5.1%20Bubble%20sort.cpp) | Basic Bubble Sort implementation. |
| [5.1.1 Bubble sort (Functions).cpp](./5.1.1%20Bubble%20sort%20(Functions).cpp) | Bubble Sort implementation using functions. |
| [5.1.2 Bubble sort(Functions + Counters).cpp](./5.1.2%20Bubble%20sort(Functions%20%2B%20Counters).cpp) | Bubble Sort using functions and operation counters. |

### 5.2 — Selection Sort

Selection Sort repeatedly selects the smallest element from the unsorted portion and places it in its correct position.

| File | Description |
|---|---|
| [5.2 Selection sort.cpp](./5.2%20Selection%20sort.cpp) | Selection Sort program. |
| [5.2.1 Selection sort.cpp](./5.2.1%20Selection%20sort.cpp) | Additional Selection Sort implementation. |
| [5.2.2 Selection sort(Function).cpp](./5.2.2%20Selection%20sort(Function).cpp) | Selection Sort implementation using a function. |

### 5.3 — Insertion Sort

Insertion Sort builds a sorted portion of the array by inserting each new element into its correct position.

| File | Description |
|---|---|
| [5.3 Insertion sort.cpp](./5.3%20Insertion%20sort.cpp) | Introductory Insertion Sort file. |
| [5.3.0 Insertion sort.cpp](./5.3.0%20Insertion%20sort.cpp) | Insertion Sort implementation. |
| [5.3.1 Insertion sort(Function).cpp](./5.3.1%20Insertion%20sort(Function).cpp) | Insertion Sort implementation using a function. |
| [5.3.2 Insertion sort(Count).cpp](./5.3.2%20Insertion%20sort(Count).cpp) | Insertion Sort version with operation counting. |

### 5.4 — Merge Sort

Merge Sort divides the array into smaller parts, sorts those parts, and merges them into a sorted result.

| File | Description |
|---|---|
| [5.4 Merge sort.cpp](./5.4%20Merge%20sort.cpp) | Merge Sort implementation. |
| [5.4.1 Merge sort.cpp](./5.4.1%20Merge%20sort.cpp) | Additional Merge Sort implementation. |

### 5.6 — Quick Sort

Quick Sort selects a pivot, partitions the array around it, and recursively sorts the resulting partitions.

| File | Description |
|---|---|
| [5.6 Quick-Sort.cpp](./5.6%20Quick-Sort.cpp) | Quick Sort topic file. |
| [5.6.1 Quick-Sort.cpp](./5.6.1%20Quick-Sort.cpp) | Quick Sort implementation. |

## How to Compile and Run

Make sure a C++ compiler such as **g++** is installed.

### Linux (including Kali Linux)

Open a terminal in this folder and compile a source file:

```bash
g++ "5.1 Bubble sort.cpp" -o bubble_sort
```

Run the program:

```bash
./bubble_sort
```

### Windows (PowerShell)

Compile:

```powershell
g++ "5.1 Bubble sort.cpp" -o bubble_sort.exe
```

Run:

```powershell
.\bubble_sort.exe
```

Replace the source filename and executable name when compiling another program. Keep quotation marks around filenames containing spaces or special characters.

## Folder Structure

```text
2. Sorting Algorithms/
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
├── 5.3.2 Insertion sort(Count).cpp
├── 5.4 Merge sort.cpp
├── 5.4.1 Merge sort.cpp
├── 5.6 Quick-Sort.cpp
└── 5.6.1 Quick-Sort.cpp
```

## Notes

- This folder currently contains **15 C++ source files**.
- Multiple files under a topic represent separate course examples or implementation versions.
- Recursion programs are maintained in the separate Recursion folder.
- Source files are kept as provided for the course.
- Update this README when new sorting topics or source files are added.

---

*Part of the [DSA Course repository](../../README.md).*
