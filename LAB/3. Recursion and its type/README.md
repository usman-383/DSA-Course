# 3. Recursion and Its Types

This folder contains the C++ notes and practical programs about **recursion** covered in the Data Structures and Algorithms (DSA) course.

The files follow the numbering used in the course material. They include basic recursion examples, a factorial program, and examples of different recursion types.

## Topics Covered

1. Introduction to Recursion
2. Basic Recursion Examples
   - Descending-order example
   - Ascending-order example
3. Factorial Using Recursion
4. Types of Recursion
   - Direct Recursion
   - Indirect Recursion
   - Tail Recursion
   - Head Recursion
   - Tree Recursion
   - Nested Recursion (mentioned in the theory notes)

## Program Files

### 5.5 — Introduction to Recursion

| File | Description |
|---|---|
| [5.5 Recursion.cpp](./5.5%20Recursion.cpp) | Contains the introductory comment for the recursion topic. |

### 5.5.1 and 5.5.2 — Basic Recursion Examples

| File | Description |
|---|---|
| [5.5.1 Recursion Example.cpp](./5.5.1%20Recursion%20Example.cpp) | Takes a positive integer from the user and displays the values in descending order using a recursive function. |
| [5.5.2 Recursion Example-2.cpp](./5.5.2%20Recursion%20Example-2.cpp) | An ascending-order recursion example. **Note:** The current base-condition check is `n == 6`, while the program starts with `n = 1`; therefore, the recursive function does not print or call itself with the current code. |

### 5.5.3 — Factorial Using Recursion

| File | Description |
|---|---|
| [5.5.3 Recursion Factorial.cpp](./5.5.3%20Recursion%20Factorial.cpp) | Calculates the factorial of a number using a recursive function. The base case returns 1 when `n` is 0 or 1. |

### 5.5.4 — Recursion Types (Theory)

| File | Description |
|---|---|
| [5.5.4 Recursion Types.cpp](./5.5.4%20Recursion%20Types.cpp) | Contains short definitions of direct, indirect, tail, head-tail, tree, and nested recursion. |

### 5.5.4.1 to 5.5.4.5 — Practical Examples of Recursion Types

| File | Description |
|---|---|
| [5.5.4.1 1-Direct Recursion.cpp](./5.5.4.1%201-Direct%20Recursion.cpp) | Demonstrates a function calling itself directly and printing values in descending order. |
| [5.5.4.2 2-Indirect Recursion.cpp](./5.5.4.2%202-Indirect%20Recursion.cpp) | Demonstrates indirect recursion, where `fun1()` and `fun2()` call each other. |
| [5.5.4.3 3-Tail Recursion.cpp](./5.5.4.3%203-Tail%20Recursion.cpp) | Demonstrates tail recursion by making the recursive call after the output operation. |
| [5.5.4.4 4-Head Recursion.cpp](./5.5.4.4%204-Head%20Recursion.cpp) | Demonstrates head recursion by making the recursive call before printing the value. |
| [5.5.4.5 5-Tree Recursion.cpp](./5.5.4.5%205-Tree%20Recursion.cpp) | Demonstrates tree recursion by making two recursive calls for each positive input. |

## How to Compile and Run

Make sure a C++ compiler such as **g++** is installed.

### Linux (including Kali Linux)

Open a terminal in this folder and compile a source file:

```bash
g++ "5.5.1 Recursion Example.cpp" -o recursion_example
```

Run the program:

```bash
./recursion_example
```

### Windows (PowerShell)

Compile:

```powershell
g++ "5.5.1 Recursion Example.cpp" -o recursion_example.exe
```

Run:

```powershell
.\recursion_example.exe
```

Change the source filename and executable name when compiling another program. Keep quotation marks around filenames containing spaces.

## Folder Structure

```text
3. Recursion and its type/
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

## Notes

- This folder currently contains **10 C++ source files** and this README.
- The theory notes mention six recursion types, including nested recursion; practical example files are currently available for five types.
- The source files are kept as provided for the course. The note about the current behavior of the ascending-order example is included to make its present implementation clear.
- Add new recursion programs to this folder and update this README when new examples or topics are added.

---

*Part of the [DSA Course repository](../../README.md).*
