# Binary Search Tree and Red-Black Tree Implementations

This repository contains two C programs demonstrating tree data structures:

- `BST.c` - A simple Binary Search Tree (BST) with insertion and inorder traversal.
- `Red_Black_BST.c` - A Red-Black Tree implementation with insertion, rotations, and inorder traversal that prints node colors.

## Build

Use `gcc` to compile each program. From the project root run:

```sh
gcc -o BST BST.c
gcc -o RBT Red_Black_BST.c
```

On Windows, the produced executables will be `BST.exe` and `RBT.exe`.

## Run

Run the BST executable and follow prompts:

```sh
./BST    # or BST.exe on Windows
```

Input format for `BST.c`:
- First enter the number of nodes `n`.
- Then enter `n` integer values (space or newline separated).

Example:

```
Enter the number of nodes : 5
Enter the value : 7 3 9 1 5
Inorder Traversal: 1 3 5 7 9
```

Run the Red-Black Tree executable:

```sh
./RBT    # or RBT.exe on Windows
```

Input format for `Red_Black_BST.c`:
- First enter the number of nodes `n`.
- Then enter `n` integer values.

Example output (inorder with colors):

```
Inorder traversal of Red-Black Tree:
1(B) 3(R) 5(B) 7(R) 9(B)
```

## Notes

- The `BST.c` implementation does not handle duplicate values (duplicates are ignored).
- `Red_Black_BST.c` uses a `NIL` sentinel node and prints `R` for red and `B` for black.
- These programs are intended for educational/demonstration purposes.

If you want, I can add example input files, tests, or a Makefile next.
