# 4. Linked List

This folder contains C++ practical programs for learning **Singly Linked Lists** and **Doubly Linked Lists**, including their basic operations and traversal techniques.

A linked list is a linear data structure made up of nodes. In a singly linked list, each node stores data and a pointer to the next node. In a doubly linked list, each node stores data and pointers to both the next and previous nodes.

## Topics Covered

### Singly Linked List
- Introduction to a linked list and node structure
- Creating and linking nodes
- Traversing and displaying a linked list
- Insertion at the beginning
- Insertion at the end
- Insertion at a given position
- Deletion at the beginning
- Deletion at the end
- Deletion at a given position
- Searching for a value
- Searching for a value and its position

### Doubly Linked List
- Node structure with `next` and `previous` pointers
- Creating and linking doubly linked-list nodes
- Forward traversal

## Program List

| No. | Program | Description | Status |
|---|---|---|---|
| 5.7 | [Linked-List.cpp](./5.7%20Linked-List.cpp) | Introductory linked-list file. It currently contains only a comment. | Comment only — no program |
| 5.7.1 | [Linked-List.cpp](./5.7.1%20Linked-List.cpp) | Creates three nodes, links them, and displays their data. | Source code available |
| 5.7.2 | [Linked List Insertion At Beganning.cpp](./5.7.2%20Linked%20List%20Insertion%20At%20Beganning.cpp) | Inserts a new node at the beginning of the list. | Source code available |
| 5.7.3 | [Linked-list Insertion At Begnning (Multiple Times).cpp](./5.7.3%20Linked-list%20Insertion%20At%20Begnning%20(Multiple%20Times).cpp) | Inserts multiple nodes at the beginning using a head pointer passed by reference. | Source code available |
| 5.7.4 | [Linked-list Insertion At End.cpp](./5.7.4%20Linked-list%20Insertion%20At%20End.cpp) | Inserts a new node at the end of the list. | Source code available |
| 5.7.5 | [Linked-List Insertion At Given Position.cpp](./5.7.5%20Linked-List%20Insertion%20At%20Given%20Position.cpp) | Inserts a new node at a specified position. | Source code available |
| 5.7.6 | [Linked-list Deletion.cpp](./5.7.6%20Linked-list%20Deletion.cpp) | General linked-list deletion file. It currently contains only a comment. | Comment only — no program |
| 5.7.7 | [Linked-List Deletion At Beganing.cpp](./5.7.7%20Linked-List%20Deletion%20At%20Beganing.cpp) | Demonstrates deletion of the first node. | Source code available — compile issues found |
| 5.7.8 | [Linked-List Deletion At End.cpp](./5.7.8%20Linked-List%20Deletion%20At%20End.cpp) | Demonstrates deletion of the last node. | Source code available |
| 5.7.9 | [Linked-list Deletion at Given position.cpp](./5.7.9%20Linked-list%20Deletion%20at%20Given%20position.cpp) | Deletes a node at a specified position. | Source code available |
| 5.7.10 | [Linked-list Searching value.cpp](./5.7.10%20Linked-list%20Searching%20value.cpp) | Searches for a value in the linked list. | Source code available |
| 5.7.11 | [Linked-list Searching value and position.cpp](./5.7.11%20Linked-list%20Searching%20value%20and%20position.cpp) | Searches for a value and reports its position. | Source code available |
| 5.8 | [Double Linked-list Forwaed Traversing.cpp](./5.8%20Double%20Linked-list%20Forwaed%20Traversing.cpp) | Creates a doubly linked list with three nodes and demonstrates forward traversal. | Source code available — review note below |

## Files Without Program Code

After checking the actual contents of every C++ file in this folder, **two files do not contain a program**:

1. `5.7 Linked-List.cpp` — contains only the comment `//Linked list`.
2. `5.7.6 Linked-list Deletion.cpp` — contains only the comment `//Linked list deletion`.

These files are not zero-byte files, but they have no executable C++ source code yet. The remaining eleven C++ files contain source code.

## Important Notes

- `5.7.7 Linked-List Deletion At Beganing.cpp` has apparent compile issues: `head` is declared twice, and `Null` is used instead of the C++ null pointer constant `NULL` or `nullptr`. The original source has not been changed.
- `5.8 Double Linked-list Forwaed Traversing.cpp` declares a global `head` pointer, but also declares a separate local `head` inside `main()`. The `displayForward()` function uses the global pointer, which remains `NULL`; therefore, the current program will not traverse the three nodes as intended. This is noted for learning purposes; the original source has not been changed.
- The status above describes whether source code is present; it does not mean every available program has been compiled or tested.
- File names are preserved exactly as they appear in the repository.

## Compile and Run

You need a C++ compiler such as **g++**.

Open a terminal in this folder and compile the required source file. Use quotation marks because some filenames contain spaces.

### Linux / Kali Linux

```bash
g++ "filename.cpp" -o program
./program
```

### Windows PowerShell

```powershell
g++ "filename.cpp" -o program
.\program.exe
```

Replace `filename.cpp` with the exact source filename.

## Folder Structure

```text
4. Linked list/
├── README.md
├── 5.7 Linked-List.cpp
├── 5.7.1 Linked-List.cpp
├── 5.7.2 Linked List Insertion At Beganning.cpp
├── 5.7.3 Linked-list Insertion At Begnning (Multiple Times).cpp
├── 5.7.4 Linked-list Insertion At End.cpp
├── 5.7.5 Linked-List Insertion At Given Position.cpp
├── 5.7.6 Linked-list Deletion.cpp
├── 5.7.7 Linked-List Deletion At Beganing.cpp
├── 5.7.8 Linked-List Deletion At End.cpp
├── 5.7.9 Linked-list Deletion at Given position.cpp
├── 5.7.10 Linked-list Searching value.cpp
├── 5.7.11 Linked-list Searching value and position.cpp
└── 5.8 Double Linked-list Forwaed Traversing.cpp
```

---

*Part of the [DSA Course repository](../../README.md). Return to the [LAB README](../README.md).*
