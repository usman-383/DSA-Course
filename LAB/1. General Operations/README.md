# General Operations

This folder contains introductory **Data Structures and Algorithms (DSA)** lab programs implemented in C++. The current exercises focus on array operations and searching techniques.

## Programs

| No. | Program | Description |
|---|---|---|
| 1 | [1 traversing.cpp](./1%20traversing.cpp) | Traverses an array and displays its elements. |
| 2 | [2.0 Insertion at start.cpp](./2.0%20Insertion%20at%20start.cpp) | Inserts an element at the beginning of an array. |
| 3 | [2.1 Insertion at midd.cpp](./2.1%20Insertion%20at%20midd.cpp) | Inserts an element at a specified middle position. |
| 4 | [3.0 Deletion at first.cpp](./3.0%20Deletion%20at%20first.cpp) | Deletes the first element of an array. |
| 5 | [3.1 Deletion at middle.cpp](./3.1%20Deletion%20at%20middle.cpp) | Deletes an element from a middle position. |
| 6 | [3.2 Deletion at end.cpp](./3.2%20Deletion%20at%20end.cpp) | Removes the last element from an array. |
| 7 | [4.0 Linear search.cpp](./4.0%20Linear%20search.cpp) | Searches for a value by checking array elements one by one. |
| 8 | [4.1 Binary Search.cpp](./4.1%20Binary%20Search.cpp) | Searches a sorted array by repeatedly dividing the search range. |

## Requirements

- A C++ compiler such as **g++**.
- A code editor or IDE, such as VS Code.

## Compile and Run

Run these commands from this directory, replacing the filename with the program you want to execute:

```bash
g++ "1 traversing.cpp" -o traversing
./traversing
```

For another source file, change the filename and output executable name accordingly. Keep quotation marks around filenames that contain spaces.

## Learning Notes

- Array insertion and deletion require shifting elements when operating at a position.
- Linear search checks elements sequentially.
- Binary search requires the array to be sorted before searching.

---

*More general-operation programs will be added to this folder as the lab work continues.*
