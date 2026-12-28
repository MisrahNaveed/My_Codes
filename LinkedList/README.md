# Linked List Programs in C

A collection of reusable C implementations of different linked list data structures and their operations.

## Project Structure

| Directory | Description |
|---|---|
| `include/` | Header files containing structures and function declarations |
| `src/` | Linked list function implementations |
| `examples/` | Demonstration programs containing `main()` |

This modular structure allows linked list functions to be reused when implementing other data structures, such as stacks and queues.

## Programs

| File | Description |
|---|---|
| `singly.c` | Singly linked list |
| `doubly.c` | Doubly linked list |
| `circular_singly.c` | Circular singly linked list |
| `circular_doubly.c` | Circular doubly linked list |
| `circular_singly_head_only.c` | Circular insertion using a head pointer |
| `merge_sorted.c` | Merge two sorted linked lists |
| `swap_nodes.c` | Swap two nodes without swapping their data |

## Operations Covered

- Creating and displaying linked lists
- Inserting and deleting nodes
- Forward and backward traversal
- Searching for an element
- Reversing a linked list
- Finding the middle node
- Detecting and removing a cycle
- Merging two sorted linked lists
- Swapping two nodes

## How to Compile and Run

Open Git Bash from the repository root.

Create a directory to store compiled executables:

```bash
mkdir -p build
```

### Singly Linked List

```bash
gcc -Wall -Wextra -I LinkedList/include LinkedList/src/singly.c LinkedList/examples/singly_demo.c -o build/singly.exe
./build/singly.exe
```

### Doubly Linked List

```bash
gcc -Wall -Wextra -I LinkedList/include LinkedList/src/doubly.c LinkedList/examples/doubly_demo.c -o build/doubly.exe
./build/doubly.exe
```

### Circular Singly Linked List

```bash
gcc -Wall -Wextra -I LinkedList/include LinkedList/src/circular_singly.c LinkedList/examples/circular_singly_demo.c -o build/circular_singly.exe
./build/circular_singly.exe
```

### Circular Doubly Linked List

```bash
gcc -Wall -Wextra -I LinkedList/include LinkedList/src/circular_doubly.c LinkedList/examples/circular_doubly_demo.c -o build/circular_doubly.exe
./build/circular_doubly.exe
```

## Reusability

Header files provide access to existing linked list functions without rewriting their implementations.

The source files can be compiled and linked with other C programs to implement additional data structures.

## Note

- Compiled executables and object files are excluded from Git using `.gitignore`.
- Generated files are stored locally in the `build/` directory.
- The implementations assume valid node positions and successful memory allocation.
