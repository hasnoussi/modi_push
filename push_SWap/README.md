*This project has been created as part of the 42 curriculum by hassnous*

# Description

**Push_swap** is an algorithmic programming project designed to sort a stack of data (Stack A) using an auxiliary stack (Stack B) and a limited set of instructions.

The primary challenge is optimization: the program must find the shortest possible sequence of operations to transform an unsorted list of integers into a list sorted in ascending order. This project involves manipulating complex data structures and comparing the efficiency of various sorting algorithms based on the size of the data set.

# Instructions

### Compilation

The project uses a Makefile for compilation. From the root of the repository, run:

```bash
make
```
This will generate the push_swap executable.

### Execution

The program takes a list of integers (positive or negative) as arguments.

```bash
./push_swap 2 1 3 6 5 8
```

Or using an environment variable for larger lists:

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG
```

### Cleaning

    - To remove object files: make clean

    - To remove object files and the executable: make fclean

    - To recompile everything: make re

#Resources

**Documentation and Articles**

    - Sorting Algorithm Tutorials: GeeksforGeeks - Sorting Algorithms

    - The "Radix" Algorithm Explained: Medium Article on Push_swap

## Use of AI

For this project, Artificial Intelligence (Gemini) was used for the following tasks:

    - **Documentation Writing:** Assistance in structuring and formatting this README.md file according to specific 42 requirements

    - **Algorithmic Brainstorming:** Discussing the logic and efficiency of various sorting strategies (e.g., cost-based sorting vs. radix).

    - **Debugging:** Helping identify edge cases such as integer overflows and duplicate management.

    - **Refactoring:** Suggestions for improving code modularity while adhering to the 42 Norm.

# Technical Choices

* **Data Structure:** Doubly Linked List for $O(1)$ rotations and pushes.
* **Algorithm:** **Radix Sort** (Bitwise).
    * **Indexing:** Numbers are pre-sorted and replaced by their rank (0 to $N-1$) to handle negative values and optimize bit processing.
    * **Logic:** Sorts integers by comparing individual bits. For each bit, it pushes `0`s to Stack B and keeps `1`s in Stack A, repeating for the total number of bits.
    * **Efficiency:** Provides a consistent, predictable number of operations for large datasets.
