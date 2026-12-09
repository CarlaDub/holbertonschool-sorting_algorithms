# C - Sorting algorithms & Big O

## Description

This project focuses on sorting algorithms and time complexity using the C programming language.

The main goal is to understand how different sorting algorithms work, how to evaluate their efficiency using Big O notation, and how to select the best algorithm for a given input.

## Learning Objectives

- Understand different sorting algorithms.
- Understand Big O notation.
- Evaluate the time complexity of an algorithm.
- Select the appropriate sorting algorithm.
- Understand stable and unstable sorting algorithms.
- Manipulate arrays and doubly linked lists.
- Work collaboratively using pair programming.

## Sorting Algorithms

| Algorithm | Description | Stable |
|---|---|---|
| Bubble Sort | Compares and swaps adjacent elements | Yes |
| Insertion Sort | Inserts elements into their correct position | Yes |
| Selection Sort | Finds and moves the smallest element | No |
| Quick Sort | Partitions elements using a pivot | No |

## Big O Complexity

| Algorithm | Best Case | Average Case | Worst Case |
|---|---|---|---|
| Optimized Bubble Sort | O(n) | O(n^2) | O(n^2) |
| Insertion Sort | O(n) | O(n^2) | O(n^2) |
| Selection Sort | O(n^2) | O(n^2) | O(n^2) |
| Quick Sort | O(nlog(n)) | O(nlog(n)) | O(n^2) |

## Project Structure

| File | Description |
|---|---|
| `README.md` | Project documentation |
| `sort.h` | Function prototypes and data structures |
| `print_array.c` | Prints an array of integers |
| `print_list.c` | Prints a doubly linked list |
| `0-bubble_sort.c` | Bubble Sort algorithm |
| `0-O` | Bubble Sort time complexities |
| `1-insertion_sort_list.c` | Insertion Sort algorithm |
| `1-O` | Insertion Sort time complexities |
| `2-selection_sort.c` | Selection Sort algorithm |
| `2-O` | Selection Sort time complexities |
| `3-quick_sort.c` | Quick Sort algorithm |
| `3-O` | Quick Sort time complexities |

## Data Structure

The following structure is used for doubly linked lists:

```c
typedef struct listint_s
{
    const int n;
    struct listint_s *prev;
    struct listint_s *next;
} listint_t;
```

- `n`: Integer stored in the node.
- `prev`: Pointer to the previous node.
- `next`: Pointer to the next node.

## Function Prototypes

```c
void print_array(const int *array, size_t size);
void print_list(const listint_t *list);

void bubble_sort(int *array, size_t size);
void insertion_sort_list(listint_t **list);
void selection_sort(int *array, size_t size);
void quick_sort(int *array, size_t size);
```

## Sorting Example

Before sorting:

```text
8, 3, 5, 1, 9, 2
```

After sorting:

```text
1, 2, 3, 5, 8, 9
```

## Requirements

- Operating system: Ubuntu 20.04 LTS.
- Programming language: C.
- Compiler: GCC.
- Standard: GNU89.
- Allowed editors: vi, vim, emacs.
- Betty coding style.
- No global variables.
- Maximum of five functions per file.
- All header files must have include guards.
- All files must end with a new line.
- Arrays or lists with fewer than two elements do not need to be sorted.
- Standard library functions are forbidden unless explicitly allowed.

## Compilation

Example for Bubble Sort:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 \
0-main.c 0-bubble_sort.c print_array.c -o bubble
```

## Execution

```bash
./bubble
```

## Betty Style

```bash
betty sort.h 0-bubble_sort.c
```

## Resources

- [Sorting algorithms](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Visualgo - Sorting](https://visualgo.net/en/sorting)
- [Betty coding style](https://github.com/hs-hq/Betty)

## Authors

- [Carla Dubreuil](https://github.com/CarlaDub)

## School

Holberton School - Toulouse, France.
