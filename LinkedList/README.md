# Linked List Programs in C

| Source | Operations |
| --- | --- |
| `singly.c` | Create, print, insert, delete, search, reverse, middle, detect/remove cycle |
| `doubly.c` | Create, print forward/backward, insert, delete, reverse |
| `circular_singly.c` | Create, print, insert, delete (tail pointer) |
| `circular_doubly.c` | Create, print forward/backward, insert, delete (tail pointer) |
| `circular_singly_head_only.c` | Alternate head-only insertion at the beginning |
| `merge_sorted.c` | Merge two sorted, disjoint singly linked lists by relinking existing nodes |
| `swap_nodes.c` | Swap two nodes by value without swapping their data |

The four complete programs contain their own `main()` and should be compiled separately.
The three additional examples are function-only C sources; compile them with `-c` or
include them in a separate test program.

From the repository root (PowerShell):

```powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc -std=c11 -Wall -Wextra LinkedList/singly.c -o build/singly.exe
.\build\singly.exe
gcc -std=c11 -Wall -Wextra -c LinkedList/merge_sorted.c -o build/merge_sorted.o
```

All compiled outputs should go in `build/`, which is ignored by Git.
The examples preserve the supplied PDF algorithms: positions are 1-based and must
be valid, allocations are assumed to succeed, and the linear programs assume an
acyclic list except for the explicit Floyd cycle detection/removal examples.
