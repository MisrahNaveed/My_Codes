# Linked List Programs in C

This folder contains C programs for different types of linked lists and their operations.

## Programs

| File | Description |
|---|---|
| `singly.c` | Singly linked list operations |
| `doubly.c` | Doubly linked list operations |
| `circular_singly.c` | Circular singly linked list operations |
| `circular_doubly.c` | Circular doubly linked list operations |
| `circular_singly_head_only.c` | Insertion using a head pointer |
| `merge_sorted.c` | Merge two sorted linked lists |
| `swap_nodes.c` | Swap two nodes without swapping their data |

## Operations Covered

- Creating and displaying a linked list
- Inserting and deleting nodes
- Searching for an element
- Reversing a linked list
- Finding the middle node
- Detecting and removing a cycle
- Merging two sorted linked lists
- Swapping two nodes

## How to Compile and Run

Open the terminal from the repository's main folder.

Create a folder to store executable files:

```bash
mkdir -p build
```

Compile the singly linked list program:

```bash
gcc LinkedList/singly.c -o build/singly.exe
```

Run the program:

```bash
./build/singly.exe
```

Follow the same procedure for the other programs containing a `main()` function.

The remaining function-only examples require a separate `main()` function to execute.

## Note

Only C source code and documentation are uploaded to GitHub. Compiled executable files are stored locally in the `build` folder and ignored using `.gitignore`.