# 2. Sorting Algorithms

This folder contains C++ notes, implementations, and practice programs for sorting algorithms covered in the **Data Structures and Algorithms (DSA)** course.

The files are arranged by topic and follow the numbering used in the course material.

## Topics Covered

1. Bubble Sort
2. Selection Sort
3. Insertion Sort
4. Merge Sort
5. Recursion

## Program Files

### 5.0 — Sorting Algorithms Overview

| File | Description |
|---|---|
| [5.0 Sorting Algorithm.cpp](./5.0%20Sorting%20Algorithm.cpp) | Introductory overview and notes about sorting algorithms. |

### 5.1 — Bubble Sort

| File | Description |
|---|---|
| [5.1 Bubble sort.cpp](./5.1%20Bubble%20sort.cpp) | Basic Bubble Sort implementation. |
| [5.1.1 Bubble sort (Functions).cpp](./5.1.1%20Bubble%20sort%20(Functions).cpp) | Bubble Sort implementation using functions. |
| [5.1.2 Bubble sort(Functions + Counters).cpp](./5.1.2%20Bubble%20sort(Functions%20%2B%20Counters).cpp) | Bubble Sort using functions and counters. |

### 5.2 — Selection Sort

| File | Description |
|---|---|
| [5.2 Selection sort.cpp](./5.2%20Selection%20sort.cpp) | Selection Sort program. |
| [5.2.1 Selection sort.cpp](./5.2.1%20Selection%20sort.cpp) | Additional Selection Sort source file. |
| [5.2.2 Selection sort(Function).cpp](./5.2.2%20Selection%20sort(Function).cpp) | Selection Sort implementation using a function. |

### 5.3 — Insertion Sort

| File | Description |
|---|---|
| [5.3 Insertion sort.cpp](./5.3%20Insertion%20sort.cpp) | Introductory notes for Insertion Sort. |
| [5.3.0 Insertion sort.cpp](./5.3.0%20Insertion%20sort.cpp) | Insertion Sort implementation. |
| [5.3.1 Insertion sort(Function).cpp](./5.3.1%20Insertion%20sort(Function).cpp) | Insertion Sort implementation using a function. |
| [5.3.2 Insertion sort(Count).cpp](./5.3.2%20Insertion%20sort(Count).cpp) | Insertion Sort implementation with operation counting. |

### 5.4 — Merge Sort

| File | Description |
|---|---|
| [5.4 Merge sort.cpp](./5.4%20Merge%20sort.cpp) | Merge Sort implementation using recursive division and merging of array sections. |
| [5.4.1 Merge sort.cpp](./5.4.1%20Merge%20sort.cpp) | Another Merge Sort implementation, with comments explaining the merge steps and output formatting. |

### 5.5 — Recursion

| File | Description |
|---|---|
| [5.5 Recursion.cpp](./5.5%20Recursion.cpp) | Recursion topic placeholder; the uploaded file currently contains only a comment. |
| [5.5.1 Recursion Example.cpp](./5.5.1%20Recursion%20Example.cpp) | Simple recursive function intended to print a positive integer in descending order. |
| [5.5.2 Recursion Example-2.cpp](./5.5.2%20Recursion%20Example-2.cpp) | Ascending-order recursion example; as currently written, its condition prevents the recursive calls from starting when the initial value is 1. |
| [5.5.3 Recursion Factorial.cpp](./5.5.3%20Recursion%20Factorial.cpp) | Calculates the factorial of an entered number using a recursive function. |
| [5.5.4 Recursion Types.cpp](./5.5.4%20Recursion%20Types.cpp) | Notes describing direct, indirect, tail, head-tail, tree, and nested recursion. |
| [5.5.4.1 1-Direct Recursion.cpp](./5.5.4.1%201-Direct%20Recursion.cpp) | Demonstrates direct recursion by printing a number and calling the same function with the value decreased by one. |
| [5.5.4.2 2-Indirect Recursion.cpp](./5.5.4.2%202-Indirect%20Recursion.cpp) | Demonstrates indirect recursion: `fun1()` and `fun2()` call each other, decreasing the value until it reaches zero or less. |
| [5.5.4.3 3-Tail Recursion.cpp](./5.5.4.3%203-Tail%20Recursion.cpp) | Demonstrates tail recursion: `fun()` prints the current number and then makes its recursive call with `n - 1`. |
| [5.5.4.4 4-Head Recursion.cpp](./5.5.4.4%204-Head%20Recursion.cpp) | Demonstrates head recursion: `fun()` makes the recursive call first, then prints the number while the calls return. |
| [5.5.4.5 5-Tree Recursion.cpp](./5.5.4.5%205-Tree%20Recursion.cpp) | Demonstrates tree recursion: each call to `fun()` makes two recursive calls with `n - 1`. |

### 5.6 — Quick Sort

| File | Description |
|---|---|
| [5.6 Quick-Sort.cpp](./5.6%20Quick-Sort.cpp) | Quick Sort topic placeholder; the uploaded file currently contains only a comment. |
| [5.6.1 Quick-Sort.cpp](./5.6.1%20Quick-Sort.cpp) | Implements Quick Sort using the last array element as the pivot, a partition function, and recursive calls to sort both partitions. |

## How to Compile and Run

1. Open a terminal in this folder.
2. Compile the required C++ source file using `g++`.
3. Run the generated executable.

Example:

```bash
g++ "5.1 Bubble sort.cpp" -o bubble_sort
./bubble_sort
```

To compile and run a sorting example:

```bash
g++ "5.4.1 Merge sort.cpp" -o merge_sort
./merge_sort
```

On Windows, run the executable with:

```powershell
.\merge_sort.exe
```

Replace the source filename and executable name when compiling a different program. Keep quotation marks around filenames containing spaces or special characters.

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
├── 5.5 Recursion.cpp
├── 5.5.1 Recursion Example.cpp
├── 5.5.2 Recursion Example-2.cpp
├── 5.5.3 Recursion Factorial.cpp
├── 5.5.4 Recursion Types.cpp
├── 5.5.4.1 1-Direct Recursion.cpp
├── 5.5.4.2 2-Indirect Recursion.cpp
├── 5.5.4.3 3-Tail Recursion.cpp
├── 5.5.4.4 4-Head Recursion.cpp
├── 5.5.4.5 5-Tree Recursion.cpp
├── 5.6 Quick-Sort.cpp
└── 5.6.1 Quick-Sort.cpp
```

## Notes

- The source files are kept as provided for the course.
- Some files are introductory notes or additional practice versions.
- More sorting algorithms and implementations will be added as the course progresses.

---

*Part of the [DSA Course repository](../../README.md).*
