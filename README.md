 <div align="center">

# 📘 DSA LAB EXPERIMENTS
### Data Structures & Algorithms using C

**A practical, experiment-wise learning and revision guide**

![Language](https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c)
![Experiments](https://img.shields.io/badge/Programs-49-7c3aed?style=for-the-badge)
![Focus](https://img.shields.io/badge/Focus-DSA%20%7C%20Lab%20%7C%20Viva-0f766e?style=for-the-badge)

*Understand the concept → trace the algorithm → read the code → practise the viva.*

</div>

---

## 🧭 Table of Contents

- [About this repository](#-about-this-repository)
- [How to use this guide](#-how-to-use-this-guide)
- [Repository map](#-repository-map)
- [DSA learning roadmap](#-dsa-learning-roadmap)
- [Core architecture diagrams](#-core-architecture-diagrams)
- [Experiment-by-experiment guide](#-experiment-by-experiment-guide)
  - [Arrays](#1-arrays)
  - [Sparse matrices](#2-sparse-matrices)
  - [Linked lists](#3-linked-lists)
  - [Polynomial linked lists](#4-polynomial-representation-using-linked-lists)
  - [Stacks and expressions](#5-stacks-and-expression-conversion)
  - [Queues and deque](#6-queues-circular-queues-and-deque)
  - [Searching and hashing](#7-searching-and-hashing)
  - [Sorting](#8-sorting)
  - [Trees](#9-trees)
  - [Graphs](#10-graphs)
- [Complexity quick revision](#-complexity-quick-revision)
- [Compile and run](#-compile-and-run)
- [Important C concepts used](#-important-c-concepts-used)
- [Viva preparation](#-viva-preparation)
- [Notes about the current source code](#-notes-about-the-current-source-code)

---

## 🎯 About this repository

This repository contains **49 C programs** covering the major topics of a Data Structures and Algorithms laboratory. It is arranged around practical experiments and assignments: arrays, sparse matrices, linked lists, polynomial operations, stacks, queues, searching, hashing, sorting, trees and graphs.

This README is intended to work as a companion handbook. It explains:

1. **What each program does** — its aim and the concept being demonstrated.
2. **How the logic works** — the important data structure, variables and algorithm stages.
3. **How to think about the program** — flow diagrams, dry-run examples and edge cases.
4. **How to prepare for a practical exam** — complexity and viva revision points.

> **Source-first note:** The filenames and program descriptions below are taken from the uploaded repository. The explanations describe the algorithms implemented by those files. Where a source file has limited validation or a fixed-size array, that limitation is mentioned rather than silently assuming a more robust implementation.

---

## 📚 How to use this guide

For every experiment, follow this sequence:

| Step | What to do | Why it helps |
|---|---|---|
| 1 | Read the **Aim** | Know what the program must achieve |
| 2 | Study the **Concept** | Understand the data structure |
| 3 | Follow the **Architecture** | See how input reaches the output |
| 4 | Read the linked `.c` file | Connect the explanation to actual code |
| 5 | Perform the **Dry run** | Learn how values and pointers change |
| 6 | Revise **Complexity + Viva** | Prepare for lab questions |

### A simple problem-solving pattern

```text
Understand the input
       ↓
Choose the data structure
       ↓
Initialize variables / pointers
       ↓
Perform the operation
       ↓
Handle boundary conditions
       ↓
Display the result
       ↓
Release dynamically allocated memory (where applicable)
```

---

## 🗂️ Repository map

```text
DSA-lab-exp-code/
│
├── Arrays
│   ├── 1D array creation, insertion and deletion
│   └── Dynamic 2D and jagged arrays
│
├── Sparse Matrices
│   ├── Triplet / shortcut representation
│   └── Addition of sparse matrices
│
├── Linked Lists
│   ├── Singly linked list
│   ├── Doubly linked list
│   └── Circular linked list
│
├── Polynomial Operations
│   ├── Representation
│   ├── Addition
│   └── Multiplication
│
├── Stack and Queue
│   ├── Stack using array / linked list
│   ├── Infix to postfix / prefix
│   ├── Queue using array / linked list
│   ├── Circular queue
│   └── Deque
│
├── Searching and Hashing
│   ├── Linear, binary and interpolation search
│   └── Mid-square hashing
│
├── Sorting
│   └── Bubble, insertion, selection, quick, merge, heap, radix
│
├── Trees
│   ├── Binary Search Tree
│   ├── Threaded Binary Tree
│   └── AVL Tree
│
└── Graphs
    ├── BFS and DFS
    ├── Dijkstra
    └── All-pairs shortest paths
```

---

## 🛤️ DSA learning roadmap

```mermaid
flowchart TD
    A["C fundamentals<br/>arrays, pointers, malloc/free"] --> B["Linear structures"]
    B --> C["Linked lists"]
    B --> D["Stacks"]
    B --> E["Queues"]
    A --> F["Searching and hashing"]
    F --> G["Sorting algorithms"]
    C --> H["Polynomial linked lists"]
    D --> I["Expression conversion"]
    A --> J["Non-linear structures"]
    J --> K["Trees: BST, threaded, AVL"]
    J --> L["Graphs: BFS, DFS, shortest paths"]
    style A fill:#dbeafe,stroke:#2563eb,color:#172554
    style B fill:#ede9fe,stroke:#7c3aed,color:#2e1065
    style J fill:#dcfce7,stroke:#16a34a,color:#052e16
```

### Linear vs non-linear data structures

| Linear | Non-linear |
|---|---|
| Elements form a sequence | Elements form hierarchical or network relationships |
| Array, linked list, stack, queue | Tree, graph |
| Traversal is usually sequential | Traversal follows links/edges |

---

## 🧩 Core architecture diagrams

### 1. Array insertion and deletion

```mermaid
flowchart TD
    A["Read n and array elements"] --> B["Read position and value"]
    B --> C{"Valid insertion position?"}
    C -- No --> D["Print invalid position"]
    C -- Yes --> E["Shift elements right"]
    E --> F["Place new value"]
    F --> G["Increase logical size"]
    G --> H["Read deletion position"]
    H --> I{"Valid deletion position?"}
    I -- No --> J["Print invalid position"]
    I -- Yes --> K["Shift following elements left"]
    K --> L["Decrease logical size"]
    L --> M["Display final array"]
```

**Key idea:** Array elements occupy consecutive memory locations. Insertion in the middle requires right-shifting; deletion requires left-shifting. The logical size changes, even if the allocated capacity does not.

### 2. Linked-list node architecture

```mermaid
flowchart LR
    H["HEAD"] --> A["data | next"]
    A --> B["data | next"]
    B --> C["data | NULL"]
```

A linked-list node stores data and one or more pointers. Unlike an array, nodes do not need to be stored next to one another in memory.

### 3. Stack: LIFO

```mermaid
flowchart BT
    A["Top → 30"] --> B["20"]
    B --> C["10"]
```

- `push`: add an item at the top.
- `pop`: remove the top item.
- `peek`: inspect the top item without removing it.
- **LIFO:** Last In, First Out.

### 4. Queue: FIFO

```mermaid
flowchart LR
    F["FRONT"] --> A["10"] --> B["20"] --> C["30"] --> R["REAR"]
```

- `enqueue`: insert at the rear.
- `dequeue`: remove from the front.
- **FIFO:** First In, First Out.

### 5. Tree and graph traversal

```mermaid
flowchart TD
    A["Non-linear data"] --> B["Tree"]
    A --> C["Graph"]
    B --> D["BST: ordered left/right"]
    B --> E["AVL: height-balanced BST"]
    B --> F["Threaded tree: traversal threads"]
    C --> G["BFS: queue"]
    C --> H["DFS: recursion / stack"]
    C --> I["Shortest paths"]
```

---

# 🧪 Experiment-by-experiment guide

## 1. Arrays

An array stores same-type elements in contiguous memory. Indexing starts at `0` in C.

### 1.1 Create a 1D array and insert an element

**File:** [`1darrayexp1.c`](1darrayexp1.c)

**Aim:** Read an array, insert a value at a given position and display the updated array.

**How it works:**
1. Read `n` and the `n` elements.
2. Read the insertion position `pos` and the new `element`.
3. Start shifting from index `n` and move each element one position right.
4. Store the new element at index `pos - 1`.
5. Increase `n` and print the array.

**Dry run:** Initial array `[10, 20, 40]`, insert `30` at position `3`.
- Shift `40` from index 2 to index 3.
- Put `30` at index 2.
- Result: `[10, 20, 30, 40]`.

**Complexity:** Worst-case time `O(n)` due to shifting; extra space `O(1)`. The source uses a fixed `a[100]` array and does not validate the insertion position or capacity, so provide valid input within the array limit.

### 1.2 Create a 1D array and delete an element

**File:** [`1Darrayexp2.c`](1Darrayexp2.c)

**Aim:** Delete an element from a specified 1-based position.

**How it works:** Validate `1 <= pos <= n`; begin at `pos - 1`; copy each next element one place left; decrement `n`; display only the remaining logical elements.

**Dry run:** `[10, 20, 30, 40]`, delete position `2` → shift `30` and `40` left → `[10, 30, 40]`.

**Complexity:** Worst-case `O(n)` time, `O(1)` extra space. The source uses a fixed array of 100 elements.

### 1.3 Create a 1D array dynamically

**File:** [`1Darrayexp3.c`](1Darrayexp3.c)

**Aim:** Allocate memory for an array at runtime using `malloc()`.

**Code architecture:**
- `n`: number of elements.
- `a`: pointer to the first allocated integer.
- `malloc(n * sizeof(int))`: reserves enough bytes for `n` integers.
- Input and display loops access `a[i]`.
- `free(a)`: releases the allocated memory.

**Flow:** Read size → allocate → check allocation → input → display → free.

**Complexity:** Allocation is proportional to `n`; reading and displaying take `O(n)` time; extra storage is `O(n)`.

### 1.4 Dynamic 1D array with insertion and deletion

**File:** [`1Darrayassign1.c`](1Darrayassign1.c)

**Aim:** Dynamically allocate an array with one extra slot, then perform insertion and deletion.

**Important details:**
- The allocation uses `(n + 1) * sizeof(int)` so one insertion can fit.
- Insertion shifts values right and writes at `a[pos - 1]`.
- Deletion shifts values left from the deleted position.
- `n` tracks the current logical number of elements.
- `free(a)` releases memory at the end.

**Complexity:** Insertion `O(n)`, deletion `O(n)`, auxiliary space `O(1)` beyond the allocated array. The source validates the insertion and deletion positions.

### 1.5 Dynamically create a rectangular 2D array

**File:** [`2Darrayexp1.c`](2Darrayexp1.c)

**Aim:** Create a matrix dynamically using a pointer-to-pointer.

**Memory architecture:**
```text
a
 ├── a[0] → [ ][ ][ ]
 ├── a[1] → [ ][ ][ ]
 └── a[2] → [ ][ ][ ]
```

**How it works:** Allocate `rows` row pointers; allocate `cols` integers for each row; use nested loops for input and display; free every row first, then free the row-pointer array.

**Complexity:** `O(rows × cols)` input/display time and `O(rows × cols)` storage.

### 1.6 Dynamically create a 2D array with different column counts

**File:** [`2Darrayexp2.c`](2Darrayexp2.c)

**Aim:** Create a jagged array, where each row can have a different number of columns.

**Important variables:**
- `a`: array of row pointers.
- `cols[i]`: number of columns in row `i`.
- `a[i]`: dynamically allocated row of `cols[i]` integers.

**How it works:** Allocate row pointers and the `cols` array; read each row's column count; allocate that row; input and display using `j < cols[i]`; free each row, then `a` and `cols`.

**Complexity:** `O(total number of stored elements)` for input/display; storage is proportional to the sum of row lengths.

---

## 2. Sparse matrices

A sparse matrix contains mostly zero values. Storing every zero wastes space. These programs use a **triplet / shortcut representation** in which each non-zero element is represented by `(row, column, value)`.

### 2.1 Convert a matrix to shortcut representation

**File:** [`Sparse Matrix exp1.c`](Sparse%20Matrix%20exp1.c)

**Aim:** Read a matrix and store its non-zero values in a compact 3-column representation.

**Representation:**
```text
Row 0: [total rows, total columns, non-zero count]
Next rows: [row index, column index, non-zero value]
```

**How it works:**
1. Read the matrix dimensions and values.
2. Scan each cell using nested loops.
3. When `a[i][j] != 0`, write `i`, `j`, and the value into the next triplet row.
4. Store matrix metadata in the first triplet row.
5. Display the triplet table.

**Complexity:** `O(rows × columns)` scanning time. The triplet storage is `O(k)` for `k` non-zero values, plus one metadata row.

### 2.2 Add two sparse matrices using shortcut representation

**File:** [`SparseMatrixAssign2.c`](SparseMatrixAssign2.c)

**Aim:** Add two matrices after converting them to triplet form.

**Algorithm architecture:**
```mermaid
flowchart TD
    A["Read matrix A and matrix B"] --> B["Convert A to triplets"]
    B --> C["Convert B to triplets"]
    C --> D["Check dimensions"]
    D --> E["Compare triplet coordinates"]
    E --> F["Same coordinate: add values"]
    E --> G["Only in A or B: copy term"]
    F --> H["Build result triplet"]
    G --> H
    H --> I["Display sum"]
```

**Core logic:** Coordinates identify the matrix position. If the next coordinates match, add their values; if one coordinate comes first, copy that term to the result. Continue until all non-zero terms are processed.

**Complexity:** Conversion scans each full matrix in `O(rows × columns)`. Merging sorted triplets is linear in the number of stored terms, `O(k1 + k2)`.

---

## 3. Linked lists

A linked list is a dynamic collection of nodes. Each node stores data and a pointer to another node. Positions are reached by traversal rather than direct indexing.

### 3.1 Singly linked list: create, count, reverse and display

**File:** [`Singly Linked Listexp1.c`](Singly%20Linked%20Listexp1.c)

**Node:** `data` + `next`.

**Functions in the source:**
- `create()`: builds the list by allocating nodes and linking them.
- `count()`: traverses from the head and counts nodes.
- `reverse()`: changes links so the last node becomes the first.
- `display()`: visits and prints nodes until `NULL`.

**Reverse pointer architecture:**
```text
Before: HEAD → A → B → C → NULL
After:  HEAD → C → B → A → NULL
```

The usual three-pointer method uses `prev`, `current`, and `next`: save the next node, reverse the current link, then advance. This avoids losing the rest of the list.

**Complexity:** Create `O(n)`, count `O(n)`, display `O(n)`, reverse `O(n)` time; reverse uses `O(1)` extra space.

### 3.2 Singly linked list: insertion operations

**File:** [`Singly Linked Listexp2.c`](Singly%20Linked%20Listexp2.c)

**Aim:** Insert nodes at the head, after a specified value/node, before a specified value/node, and at the end.

**Function map:** `insertHead`, `insertAfter`, `insertBefore`, `insertEnd`, with `create` and `display`.

**Pointer logic:**
- At head: `newNode->next = head`, then `head = newNode`.
- After a target: `newNode->next = target->next`, then `target->next = newNode`.
- At end: traverse to the last node, then set its `next` to the new node.
- Before a target: locate the preceding node, connect it to the new node, then connect the new node to the target.

**Complexity:** Head insertion `O(1)`; after/before/end operations are generally `O(n)` because the list must be searched. Extra space per inserted node is `O(1)`.

### 3.3 Singly linked list: deletion operations

**File:** [`Singly Linked Listexp3.c`](Singly%20Linked%20Listexp3.c)

**Aim:** Delete the head, last node, a node at a position, or a node containing a specified value.

**Pointer logic:**
- Head: save old head, move `head` to `head->next`, free old head.
- End: find the second-last node, free the last node, set its `next = NULL`.
- Position/value: locate the target and its previous node; bypass target; free target.
- Handle an empty list and the single-node case separately.

**Complexity:** Head deletion `O(1)`; end/position/value deletion `O(n)` due to traversal.

### 3.4 Doubly linked list: create, count, reverse and display

**File:** [`Doubly Linked Listexp1.c`](Doubly%20Linked%20Listexp1.c)

**Node:** `data`, `prev`, `next`.

**Concept:** Each node can be traversed in both directions. Reversal must update both pointer directions, not just `next`.

**Function map:** `create`, `count`, `reverse`, `display`.

**Reverse idea:** For each node, exchange its `prev` and `next` links, then move through the list using the updated links. Finally update the head to the old tail.

**Complexity:** Count/display/reverse are `O(n)`; reversal uses `O(1)` extra space.

### 3.5 Doubly linked list: insertion operations

**File:** [`Doubly Linked Listexp2.c`](Doubly%20Linked%20Listexp2.c)

**Aim:** Insert at head, after a target, before a target, and at the end.

**Four-link rule:** When inserting between nodes `P` and `Q`, the new node `N` must satisfy:
```text
P <-> N <-> Q
```
Update `N->prev`, `N->next`, `P->next`, and `Q->prev` where those neighbours exist. Head and tail boundary cases need separate handling.

**Functions:** `create`, `insertHead`, `insertAfter`, `insertBefore`, `insertEnd`, `display`.

**Complexity:** Head insertion `O(1)`; other operations `O(n)` when searching for the target/end.

### 3.6 Doubly linked list: deletion operations

**File:** [`Doubly Linked Listexp3.c`](Doubly%20Linked%20Listexp3.c)

**Aim:** Delete at head, end, position, or by value.

**Core operation:** For a node `X` between `P` and `Q`, connect `P->next = Q` and `Q->prev = P`, then free `X`. If `X` is the head or tail, update that boundary instead.

**Functions:** `create`, `deleteHead`, `deleteEnd`, `deletePosition`, `deleteValue`, `display`.

**Complexity:** Head deletion `O(1)`; the other operations `O(n)` due to locating the node.

### 3.7 Circular linked list: create, count, reverse and display

**File:** [`circular linked list exp1.c`](circular%20linked%20list%20exp1.c)

**Concept:** The last node points back to the head rather than to `NULL`.

```text
HEAD → A → B → C
        ↑       ↓
        └───────┘
```

**Functions:** `create`, `count`, `reverse`, `display`.

**Important:** Traversal must stop when the pointer reaches the starting node again. A normal `while (temp != NULL)` loop would not terminate on a valid circular list.

**Complexity:** Count/display/reverse are `O(n)`; reverse uses `O(1)` extra space.

### 3.8 Circular linked list: insertion operations

**File:** [`circular linked list exp2.c`](circular%20linked%20list%20exp2.c)

**Aim:** Insert at head, end, after a target, and before a target.

**Pointer logic:** Preserve the circular connection after every insertion. When inserting at the head, the old last node must point to the new head. When inserting at the end, the new node must point to the head and the old last node must point to the new node.

**Functions:** `create`, `insertHead`, `insertEnd`, `insertAfter`, `insertBefore`, `display`.

**Complexity:** Usually `O(n)` for locating the tail/target; the pointer rewiring itself is `O(1)`.

### 3.9 Circular linked list: deletion operations

**File:** [`circular linked list exp3.c`](circular%20linked%20list%20exp3.c)

**Aim:** Delete head, end, position, or value.

**Important cases:** Empty list; one-node list; deleting the head (tail must point to the new head); deleting the tail (new tail must point to head); deleting a middle node.

**Functions:** `create`, `deleteHead`, `deleteEnd`, `deletePosition`, `deleteValue`, `display`.

**Complexity:** Head deletion can be `O(n)` if the implementation must find the tail to repair its link; other deletions are `O(n)` due to traversal.

---

## 4. Polynomial representation using linked lists

A polynomial term is represented by a node containing a coefficient, exponent and next pointer.

```text
5x³ + 2x + 7

[5 | 3 | next] → [2 | 1 | next] → [7 | 0 | NULL]
 coeff exponent
```

### 4.1 Represent and display a polynomial

**File:** [`Polynomial representation and operations using linked list exp1.c`](Polynomial%20representation%20and%20operations%20using%20linked%20list%20exp1.c)

**Aim:** Store polynomial terms in a linked list and display the polynomial.

**Functions:** `create` reads terms and links nodes; `display` prints each coefficient and exponent in polynomial form.

**Complexity:** Creating and displaying `t` terms takes `O(t)` time and `O(t)` storage.

### 4.2 Add two polynomials

**File:** [`Polynomial representation and operations using linked list exp2.c`](Polynomial%20representation%20and%20operations%20using%20linked%20list%20exp2.c)

**Aim:** Add two polynomial linked lists.

**Algorithm:** Compare the exponents of the current terms:
- Equal exponents → add coefficients and create one result term.
- Larger exponent in the first polynomial → copy that term.
- Larger exponent in the second polynomial → copy that term.
- Append any remaining terms.

**Example:** `(5x² + 3x + 1) + (2x² + 4)` = `7x² + 3x + 5`.

**Complexity:** If the terms are already ordered by exponent, addition is `O(m+n)` time. Result storage is at most `O(m+n)`.

### 4.3 Multiply two polynomials

**File:** [`Polynomial representation and operations using linked list assign3.c`](Polynomial%20representation%20and%20operations%20using%20linked%20list%20assign3.c)

**Aim:** Multiply two polynomial linked lists.

**Algorithm:**
1. Select one term from the first polynomial.
2. Multiply it by every term in the second polynomial.
3. Multiply coefficients and add exponents.
4. Insert/accumulate the resulting term in the result polynomial.
5. Repeat for every term in the first polynomial.

**Example:** `(2x + 1)(x + 3)` produces `2x² + 7x + 3`.

**Complexity:** Pairwise multiplication performs `O(mn)` term products; insertion/combining may add further traversal cost depending on how the result list is maintained.

---

## 5. Stacks and expression conversion

### 5.1 Stack using an array

**File:** [`stack exp1.c`](stack%20exp1.c)

**Aim:** Implement `push`, `pop`, `peek` and `display` with an array.

**Important variable:** `top` stores the index of the top element. Initially `top = -1`.

| Operation | Condition / action | Time |
|---|---|---:|
| Push | Check `top == MAX-1`; increment top and store | `O(1)` |
| Pop | Check `top == -1`; read top and decrement | `O(1)` |
| Peek | Read `stack[top]` if not empty | `O(1)` |
| Display | Print from top down to index 0 | `O(n)` |

**Terms:** Overflow means pushing into a full fixed-size stack; underflow means popping an empty stack.

### 5.2 Stack using a linked list

**File:** [`stack exp2.c`](stack%20exp2.c)

**Aim:** Implement stack operations using dynamically allocated nodes.

**Architecture:** `top` points to the first node. Push inserts at the head; pop removes and frees the head; peek reads the head's data.

**Why linked list?** It can grow dynamically until memory allocation fails, unlike the fixed `MAX` array implementation.

**Complexity:** Push/pop/peek `O(1)`; display `O(n)`.

### 5.3 Infix to postfix and prefix — iterative method

**File:** [`stack exp3.c`](stack%20exp3.c)

**Aim:** Convert an infix expression to postfix and prefix using an operator stack and loops.

**Examples:**
- Infix: `A+B*C`
- Postfix: `ABC*+`
- Prefix: `+A*BC`

**Operator precedence in the source:** `^` highest; `*`, `/`, `%` next; `+`, `-` lowest. The code treats `^` as right-associative.

**Postfix conversion architecture:**
1. Operand → append directly to output.
2. `(` → push to stack.
3. `)` → pop operators until `(`.
4. Operator → pop higher-precedence operators (and handle associativity), then push current operator.
5. At the end, pop remaining operators.

**Prefix conversion:** Reverse the infix string, swap opening and closing brackets, convert the reversed expression to postfix with the prefix associativity mode, then reverse the result.

**Complexity:** `O(n)` time and `O(n)` stack/output storage for an expression of length `n`.

**Input note:** This implementation treats each alphanumeric character as one operand; it does not tokenize multi-digit numbers or multi-character variable names.

### 5.4 Infix to postfix and prefix — recursive method

**File:** [`stack assign4.c`](stack%20assign4.c)

**Aim:** Convert infix expressions to postfix and prefix using recursive processing.

**Source functions:** `push`, `pop`, `precedence`, `reverse`, `convertPostfix`, `infixToPostfix`, `infixToPrefix`.

**Concept:** The stack stores operators until their precedence/parentheses rules allow them to be emitted. The recursive conversion routine processes expression characters through recursive calls rather than relying only on a `for` loop.

**Complexity:** The conversion is intended to process each character a constant number of times: `O(n)` time with `O(n)` stack/recursion storage.

**Study tip:** Compare this file with `stack exp3.c`: focus on how the conversion routine advances through the expression and how both versions handle operator precedence and parentheses.

---

## 6. Queues, circular queues and deque

### 6.1 Queue using an array

**File:** [`Queue exp1.c`](Queue%20exp1.c)

**Aim:** Implement enqueue, dequeue, peek and display using a fixed-size array.

**Variables:** `front` points to the first item; `rear` points to the last item. Both start at `-1`.

**Operations:** Enqueue adds at rear; dequeue removes from front; peek reads front without deleting; display traverses front to rear.

**Complexity:** Enqueue/dequeue/peek `O(1)`; display `O(n)`. This is a linear array queue, so deleted front positions are not automatically reused by wrapping around.

### 6.2 Queue using a linked list

**File:** [`Queue exp2.c`](Queue%20exp2.c)

**Aim:** Implement FIFO queue operations using nodes.

**Architecture:** `front` points to the first node and `rear` to the last. Enqueue attaches a node after rear; dequeue removes front. When the last node is removed, both pointers must become `NULL`.

**Complexity:** Enqueue/dequeue/peek `O(1)` when both front and rear pointers are maintained; display `O(n)`.

### 6.3 Circular queue using array and linked list

**File:** [`Queue exp3.c`](Queue%20exp3.c)

**Aim:** Demonstrate circular queue implementations using both an array and a linked list.

**Array version:** The next position wraps using modulo arithmetic:
`(rear + 1) % MAX`.

**Full condition:** `(rear + 1) % MAX == front` (for the standard one-empty-slot circular queue design).

**Empty condition:** `front == -1`.

**Linked-list version:** The final node links back to the front node; enqueue/dequeue must preserve the circular link.

**Complexity:** Enqueue/dequeue are `O(1)`; display is `O(n)`. The array version has fixed capacity; the linked version is bounded by available memory.

### 6.4 Double-ended queue (deque) using array and linked list

**File:** [`Queue assign5.c`](Queue%20assign5.c)

**Aim:** Implement insertion and deletion at both ends.

**Operations in the source:** `insertFront`, `insertRear`, `deleteFront`, `deleteRear`, `display`. The file contains an array implementation and a linked-list implementation.

**Deque architecture:**
```text
insertFront / deleteFront                 insertRear / deleteRear
          ↓                                          ↓
       FRONT  ⇄  [ item ] ⇄ [ item ] ⇄ [ item ]  REAR
```

**Complexity:** With a circular array or a doubly linked structure, end operations can be `O(1)`; display is `O(n)`. Check the specific implementation's boundary conditions when tracing the program.

---

## 7. Searching and hashing

### 7.1 Linear search — recursive

**File:** [`Searching & Hashing exp1.c`](Searching%20%26%20Hashing%20exp1.c)

**Aim:** Find a key by checking array elements one by one using recursion.

**Function:** `linearSearch(arr, n, key, index)`.

**Base cases:** If `index == n`, return `-1`; if the current element equals the key, return its index. Otherwise call the function with `index + 1`.

**Complexity:** Best `O(1)`, worst `O(n)` time; recursive call stack `O(n)`.

### 7.2 Binary search — recursive

**File:** [`Searching & Hashing exp2.c`](Searching%20%26%20Hashing%20exp2.c)

**Aim:** Search a sorted array by repeatedly halving the search interval.

**Function:** `binarySearch(arr, low, high, key)`.

**Steps:** Calculate `mid`; if `arr[mid]` is the key, return it; if key is smaller, recurse left; otherwise recurse right. If `low > high`, return `-1`.

**Important requirement:** The input array must be sorted.

**Complexity:** `O(log n)` time; recursive stack `O(log n)`.

### 7.3 Linear search — iterative

**File:** [`Searching & Hashing assign6.c`](Searching%20%26%20Hashing%20assign6.c)

**Aim:** Search each element sequentially using a loop.

**How it works:** Start at index 0, compare each element with the key, set the found state when equal, and stop/finish the scan.

**Complexity:** Best `O(1)`, worst `O(n)` time; `O(1)` extra space.

### 7.4 Binary search — iterative

**File:** [`Searching & Hashing assign7.c`](Searching%20%26%20Hashing%20assign7.c)

**Aim:** Implement binary search with a `while` loop.

**Variables:** `low`, `high`, `mid`, and `key`.

**Loop logic:** While `low <= high`, calculate the middle index and discard the half that cannot contain the key.

**Requirement:** Array must be sorted.

**Complexity:** `O(log n)` time and `O(1)` extra space.

### 7.5 Interpolation search

**File:** [`Searching & Hashing assign8.c`](Searching%20%26%20Hashing%20assign8.c)

**Aim:** Search a sorted array by estimating the likely position of the key from its value.

**Position formula:**

\[
pos = low + \frac{(key-arr[low])(high-low)}{arr[high]-arr[low]}
\]

**How it works:** While the key lies between the endpoint values, estimate `pos`; compare `arr[pos]`; narrow the interval. The source implements an iterative `interpolationSearch` function.

**Requirement:** Sorted data; it performs best when values are approximately uniformly distributed. A robust implementation must also guard against `arr[high] == arr[low]` before dividing.

**Complexity:** Average can be `O(log log n)` for uniformly distributed values; worst case `O(n)`.

### 7.6 Mid-square hash function

**File:** [`Searching & Hashing exp3.c`](Searching%20%26%20Hashing%20exp3.c)

**Aim:** Generate a hash-table index by squaring a key and extracting middle digits.

**Source functions:** `initialize`, `midSquare`, `insert`, `display`.

**Concept:** Square the key; take the middle digit(s) of the square; map the extracted value into the table's valid index range. The table has `SIZE 100`.

**Collision note:** Different keys may map to the same index. Inspect the source's insertion logic to see how it handles or reports occupied positions; a hash function alone does not guarantee collision-free storage.

**Complexity:** Hash calculation is constant-time for fixed-width integer arithmetic; table insertion is `O(1)` when the selected slot is free.

---

## 8. Sorting

Sorting arranges values in ascending or descending order. The files here demonstrate ascending-order sorting.

### 8.1 Bubble sort

**File:** [`sorting exp1.c`](sorting%20exp1.c)

**Aim:** Repeatedly compare adjacent elements and swap them if they are in the wrong order.

**Dry run:** `[5, 2, 4]` → compare 5 and 2, swap → `[2, 5, 4]` → compare 5 and 4, swap → `[2, 4, 5]`.

**Complexity:** Worst/average `O(n²)`; best `O(n)` only when an early-exit swap flag is used (the source's loop structure should be checked before claiming this optimization); extra space `O(1)`.

### 8.2 Quick sort

**File:** [`sorting exp2.c`](sorting%20exp2.c)

**Aim:** Sort using divide and conquer.

**Source functions:** `partition` chooses the last element as pivot and places smaller/equal elements to its left; `quickSort` recursively sorts the left and right partitions.

```mermaid
flowchart TD
    A["quickSort(low, high)"] --> B{"low < high?"}
    B -- No --> Z["Return"]
    B -- Yes --> C["Partition around pivot"]
    C --> D["Get pivot index p"]
    D --> E["quickSort(low, p-1)"]
    D --> F["quickSort(p+1, high)"]
```

**Complexity:** Average `O(n log n)`; worst `O(n²)` when partitions are highly unbalanced. Recursion stack average `O(log n)`, worst `O(n)`.

### 8.3 Selection sort

**File:** [`sorting assign9.c`](sorting%20assign9.c)

**Aim:** Select the smallest remaining element and place it at the current position.

**How it works:** For each index `i`, search the unsorted suffix for the minimum; swap it with `arr[i]`.

**Complexity:** `O(n²)` comparisons in best, average and worst cases; `O(1)` extra space.

### 8.4 Insertion sort

**File:** [`sorting exp4.c`](sorting%20exp4.c)

**Aim:** Build a sorted prefix by inserting each new element into its correct position.

**Variables:** `key` stores the element being inserted; `j` scans backward through the sorted portion.

**Dry run:** `[4, 2, 3]`: take key 2, shift 4 right → `[2, 4, 3]`; take key 3, shift 4 right → `[2, 3, 4]`.

**Complexity:** Best `O(n)` for already sorted data; average/worst `O(n²)`; extra space `O(1)`.

### 8.5 Merge sort

**File:** [`sorting exp5.c`](sorting%20exp5.c)

**Aim:** Divide the array into halves, sort each half recursively, and merge them.

**Source functions:** `merge` combines two sorted ranges using a temporary array; `mergeSort` divides at the midpoint and calls itself for both halves before merging.

**Complexity:** `O(n log n)` time in all cases; temporary storage `O(n)`.

### 8.6 Heap sort

**File:** [`sorting assign10.c`](sorting%20assign10.c)

**Aim:** Sort using a max heap.

**Source functions:** `heapify` restores the max-heap property for a subtree; `heapSort` builds the heap, swaps the root maximum with the last unsorted element, shrinks the heap and heapifies again.

**Array index relations (0-based):**
- Left child: `2*i + 1`
- Right child: `2*i + 2`
- Parent: `(i-1)/2`

**Complexity:** Build heap `O(n)`; full sort `O(n log n)`; auxiliary space `O(1)` for the iterative heap operations.

### 8.7 Radix sort

**File:** [`sorting assign11.c`](sorting%20assign11.c)

**Aim:** Sort integers digit by digit, using a stable counting-sort pass for each digit.

**Source functions:** `getMax` finds the maximum number; `countingSort` sorts according to a digit place; `radixSort` repeats the pass for units, tens, hundreds, etc.

**Complexity:** `O(d(n+b))`, where `d` is the number of digit positions and `b` is the base (10 for decimal digits); extra space `O(n+b)`.

**Input note:** The common implementation in this source is designed for non-negative integers; negative values need additional handling.

---

## 9. Trees

A tree is a hierarchical non-linear data structure. In a Binary Search Tree (BST), values smaller than a node go to the left subtree and larger values go to the right subtree.

### 9.1 Binary Search Tree: insert, search, delete and traversal

**File:** [`tree exp1.c`](tree%20exp1.c)

**Node structure:** `data`, `left`, `right`.

**Source functions:**
- `createNode`: allocates and initializes a node.
- `insert`: recursively chooses left or right according to the key.
- `search`: follows the BST ordering to find a key.
- `findMin`: finds the leftmost node in a subtree.
- `deleteNode`: deletes a node using the standard three cases.
- `inorder`, `preorder`, `postorder`: recursive traversals.

**BST deletion cases:**
1. **Leaf:** free the node.
2. **One child:** connect the parent to the node's only child.
3. **Two children:** copy the inorder successor (minimum of right subtree), then delete that successor.

**Complexity:** Search/insert/delete are `O(h)`, where `h` is tree height; balanced-like tree `O(log n)`, skewed tree `O(n)`. Traversal is `O(n)`.

### 9.2 Recursive BST traversals

**File:** [`tree exp2.c`](tree%20exp2.c)

**Aim:** Create a BST and print all three depth-first traversals recursively.

| Traversal | Visit order | Example shape |
|---|---|---|
| Inorder | Left → Root → Right | Produces sorted order in a BST |
| Preorder | Root → Left → Right | Root appears first |
| Postorder | Left → Right → Root | Root appears last |

**Dry run:** For root 20, left child 10 and right child 30:
- Inorder: `10 20 30`
- Preorder: `20 10 30`
- Postorder: `10 30 20`

**Complexity:** Each traversal visits every node once: `O(n)` time and `O(h)` recursive stack space.

### 9.3 Threaded Binary Tree

**File:** [`tree assign12.c`](tree%20assign12.c)

**Aim:** Insert values into a threaded BST and perform inorder traversal without recursion or an auxiliary stack.

**Node fields:** `data`, `left`, `right`, `lthread`, `rthread`.

- A thread flag of `1` indicates that the corresponding pointer is a traversal thread.
- A flag of `0` indicates a real child link.
- `insert` finds the correct insertion point and sets predecessor/successor threads.
- `leftmost` finds the first inorder node.
- `inorder` follows right threads directly or moves to the leftmost node of a real right subtree.

**Traversal architecture:**
```mermaid
flowchart TD
    A["Start at leftmost(root)"] --> B["Visit current node"]
    B --> C{"Right pointer is a thread?"}
    C -- Yes --> D["Follow right thread"]
    C -- No --> E["Move to leftmost of right subtree"]
    D --> F{"Current is NULL?"}
    E --> F
    F -- No --> B
    F -- Yes --> G["End"]
```

**Complexity:** Inorder traversal `O(n)` time and `O(1)` auxiliary space.

### 9.4 AVL Tree

**File:** [`tree assign13.c`](tree%20assign13.c)

**Aim:** Implement a self-balancing Binary Search Tree using insertion and rotations.

**Important functions:** `height`, `getBalance`, `createNode`, `rightRotate`, `leftRotate`, `insert`, `inorder`.

**Balance factor:**

\[
BF(node) = height(left) - height(right)
\]

A node is balanced when its balance factor is `-1`, `0`, or `+1`.

**Four imbalance cases:**
| Case | Shape | Repair |
|---|---|---|
| LL | Left-left heavy | Right rotation |
| RR | Right-right heavy | Left rotation |
| LR | Left-right heavy | Left rotation on child, then right rotation |
| RL | Right-left heavy | Right rotation on child, then left rotation |

**Complexity:** AVL search/insert are `O(log n)` because the height remains logarithmic; this source implements insertion and inorder traversal, not deletion.

---

## 10. Graphs

A graph contains vertices (nodes) and edges (connections). This repository represents graphs using an adjacency matrix in the traversal and shortest-path programs.

### 10.1 Breadth-First Search (BFS)

**File:** [`graph exp1.c`](graph%20exp1.c)

**Aim:** Traverse a graph level by level using a queue.

**Source functions:** `enqueue`, `dequeue`, `BFS`.

**Algorithm:**
1. Mark the start vertex visited and enqueue it.
2. While the queue is not empty, dequeue a vertex and process it.
3. Check its adjacent vertices.
4. For every unvisited adjacent vertex, mark visited and enqueue it.

**Complexity:** With an adjacency matrix, scanning neighbours costs `O(V²)`; with adjacency lists it would be `O(V+E)`. Queue/visited storage is `O(V)`.

### 10.2 Depth-First Search (DFS)

**File:** [`graph assign14.c`](graph%20assign14.c)

**Aim:** Explore as far as possible along a branch before backtracking.

**Source function:** `DFS(vertex, n)`.

**Algorithm:** Mark current vertex visited; process it; scan all possible neighbours; recursively visit each adjacent unvisited vertex.

**Complexity:** With an adjacency matrix, `O(V²)`; recursive call stack up to `O(V)`.

### 10.3 Dijkstra's shortest-path algorithm

**File:** [`graph exp2.c`](graph%20exp2.c)

**Aim:** Find shortest distances from a source vertex to every other vertex in a weighted graph with non-negative edge weights.

**Important arrays:** `cost` stores edge weights; `distance` stores best known distances; `visited` marks finalized vertices.

**Algorithm:**
1. Initialize all distances to infinity, except source distance 0.
2. Select the unvisited vertex with the smallest tentative distance.
3. Mark it visited.
4. Relax its outgoing edges: if `distance[u] + cost[u][v]` is smaller, update `distance[v]`.
5. Repeat until all reachable vertices are finalized.

**Complexity:** With an adjacency matrix and linear minimum selection, `O(V²)` time; storage `O(V²)` for the matrix plus `O(V)` arrays.

**Important limitation:** Dijkstra's algorithm is not correct for graphs containing negative-weight edges.

### 10.4 All-pairs shortest path (Floyd–Warshall style)

**File:** [`graph exp3.c`](graph%20exp3.c)

**Aim:** Compute shortest path distances between every pair of vertices.

**Core idea:** For each intermediate vertex `k`, test whether travelling from `i` to `j` through `k` is shorter:

\[
dist[i][j] = \min(dist[i][j],\ dist[i][k] + dist[k][j])
\]

**Loop architecture:** `k` outer loop → `i` loop → `j` loop → update distance matrix.

**Complexity:** `O(V³)` time and `O(V²)` storage.

**Note:** The file comment says “shortest path algorithm”; the three nested relaxation loops and distance matrix implement the Floyd–Warshall all-pairs approach.

---

## ⚡ Complexity quick revision

| Algorithm / operation | Best | Average | Worst |
|---|---:|---:|---:|
| Array access by index | `O(1)` | `O(1)` | `O(1)` |
| Array insertion/deletion at arbitrary position | `O(n)` | `O(n)` | `O(n)` |
| Linked-list traversal/search | `O(1)`* | `O(n)` | `O(n)` |
| Stack push/pop/peek | `O(1)` | `O(1)` | `O(1)` |
| Queue enqueue/dequeue | `O(1)` | `O(1)` | `O(1)` |
| Linear search | `O(1)` | `O(n)` | `O(n)` |
| Binary search | `O(1)` | `O(log n)` | `O(log n)` |
| Interpolation search | `O(1)` | `O(log log n)`** | `O(n)` |
| Bubble sort | `O(n)`*** | `O(n²)` | `O(n²)` |
| Selection sort | `O(n²)` | `O(n²)` | `O(n²)` |
| Insertion sort | `O(n)` | `O(n²)` | `O(n²)` |
| Quick sort | `O(n log n)` | `O(n log n)` | `O(n²)` |
| Merge sort | `O(n log n)` | `O(n log n)` | `O(n log n)` |
| Heap sort | `O(n log n)` | `O(n log n)` | `O(n log n)` |
| Radix sort | `O(d(n+b))` | `O(d(n+b))` | `O(d(n+b))` |
| BST search/insert/delete | `O(1)`* | `O(log n)`*** | `O(n)` |
| AVL search/insert | `O(log n)` | `O(log n)` | `O(log n)` |
| BFS / DFS with adjacency matrix | `O(V²)` | `O(V²)` | `O(V²)` |
| Dijkstra with matrix | `O(V²)` | `O(V²)` | `O(V²)` |
| Floyd–Warshall | `O(V³)` | `O(V³)` | `O(V³)` |

\* Best case can occur when the target is at the head/root or the operation needs no traversal.  
\** Interpolation search's average bound assumes sorted, approximately uniform data.  
\*** These bounds depend on implementation details and input order. The supplied bubble-sort source should be checked for an early-exit flag; ordinary unoptimized bubble sort remains quadratic even on sorted input. A BST can become skewed, so its average is not guaranteed to be logarithmic without assumptions about input order.

---

## ▶️ Compile and run

### Requirements
- GCC compiler (MinGW-w64 on Windows, or GCC on Linux/macOS).
- Terminal / PowerShell.

### Windows PowerShell

Move into the repository folder:

```powershell
cd path\to\DSA-lab-exp-code-main
```

Compile one file:

```powershell
gcc "1darrayexp1.c" -o array_insert.exe
```

Run:

```powershell
.\array_insert.exe
```

For a filename containing spaces:

```powershell
gcc "Singly Linked Listexp1.c" -o singly_list.exe
.\singly_list.exe
```

### Linux / macOS

```bash
gcc "1darrayexp1.c" -o array_insert
./array_insert
```

### Compile another experiment

Replace the source filename and output name:

```bash
gcc "sorting exp2.c" -o quick_sort
```

> Each `.c` file is a separate program with its own `main()` function. Compile one experiment at a time; do not pass all source files to a single GCC command because that would create multiple definitions of `main()`.

---

## 🧠 Important C concepts used

| Concept | Where it appears | What to remember |
|---|---|---|
| Array | Array, sorting, searching, graph programs | Fixed-size contiguous elements |
| Pointer | Dynamic arrays and linked lists | Stores a memory address |
| `malloc()` | Dynamic arrays and linked-list nodes | Allocates memory at runtime |
| `free()` | Dynamic-memory programs | Releases allocated memory |
| `struct` | Linked lists, trees, graph-related structures | Groups related fields |
| Recursion | Searching, sorting, trees, DFS | Function calls itself with a smaller subproblem |
| `NULL` | Linked lists and trees | Null pointer / no node |
| `#define` | Stack, queue, graph programs | Defines compile-time constants |
| Adjacency matrix | Graph programs | `graph[i][j]` records an edge/weight |
| Stack | Expression conversion | LIFO |
| Queue | BFS and queue programs | FIFO |

### Pointer memory reminder

```c
struct node *newNode = malloc(sizeof(struct node));
```

- `malloc` returns a pointer to allocated memory.
- `newNode->data` accesses a structure member through a pointer.
- `newNode->next` stores the address of the next node.
- `free(newNode)` releases the allocated block when it is no longer needed.

---

## 🎤 Viva preparation

### Fundamental questions

**1. What is a data structure?**  
A way of organizing and storing data so that operations can be performed efficiently.

**2. What is the difference between an array and a linked list?**  
An array stores elements contiguously and supports direct index access. A linked list stores nodes connected by pointers and requires traversal to reach a position.

**3. What is dynamic memory allocation?**  
Allocating memory during program execution, commonly using `malloc`, `calloc` or `realloc`, and releasing it using `free`.

**4. What is a pointer?**  
A variable that stores the memory address of another object.

**5. What is recursion?**  
A technique in which a function calls itself until a base condition is reached.

### Linear data-structure questions

**6. What is the difference between stack and queue?**  
Stack follows LIFO; queue follows FIFO.

**7. What are stack overflow and underflow?**  
Overflow occurs when inserting into a full fixed-capacity stack. Underflow occurs when deleting from an empty stack.

**8. What is a circular queue?**  
A queue in which the last position is logically connected to the first, allowing freed positions to be reused.

**9. What is a deque?**  
A double-ended queue that supports insertion and deletion at both front and rear.

**10. Why does a doubly linked list use extra memory?**  
Each node stores both `prev` and `next` pointers.

### Searching and sorting questions

**11. Why must binary search use sorted data?**  
It discards half the search range based on ordering; without sorted data, that decision is not valid.

**12. Which search algorithm is suitable for a linked list?**  
Linear search is straightforward because linked lists do not provide constant-time random access.

**13. What is a stable sort?**  
A stable sort preserves the relative order of equal-key elements.

**14. Which sorting algorithms in this repository use divide and conquer?**  
Quick sort and merge sort.

**15. What is a pivot in quick sort?**  
The chosen element used to partition the array into smaller and larger groups.

### Trees and graphs questions

**16. What is a BST?**  
A binary tree where values in the left subtree are smaller and values in the right subtree are larger than the node, according to the implementation's duplicate policy.

**17. Why does inorder traversal of a BST produce sorted values?**  
It visits left subtree, root, then right subtree, following the BST ordering.

**18. What is an AVL tree?**  
A self-balancing BST that keeps each node's balance factor within `-1` to `+1`.

**19. What is the difference between BFS and DFS?**  
BFS explores level by level using a queue; DFS explores deeply before backtracking, using recursion or a stack.

**20. Can Dijkstra's algorithm handle negative edge weights?**  
No. Its greedy finalization rule assumes non-negative edge weights.

**21. What does Floyd–Warshall calculate?**  
Shortest-path distances between every pair of vertices.

---

## 🔎 Notes about the current source code

These notes are included to help you use the programs safely during lab practice:

1. **Fixed array limits:** Several programs use arrays such as `a[100]`, `MAX 5`, or `MAX 100`. Keep input within the declared capacity.
2. **Input validation:** Some programs validate positions; others assume valid input. In particular, `1darrayexp1.c` assumes a valid insertion position and sufficient array capacity.
3. **Dynamic memory:** `2Darrayexp1.c` and `2Darrayexp2.c` free their allocated rows and pointer arrays. Always follow the same allocation/free pairing in your own programs.
4. **Expression conversion:** The expression programs process alphanumeric characters as individual operands. Multi-digit operands and variable names need tokenization for full expression support.
5. **Sorted-search requirement:** Binary and interpolation search require sorted input.
6. **Interpolation division:** A robust interpolation search must avoid division by zero when the endpoint values are equal.
7. **Radix sort:** The usual digit-based implementation here is intended for non-negative integers.
8. **Dijkstra:** Use non-negative edge weights.
9. **Graph representation:** Adjacency-matrix implementations scan all possible neighbours, giving `O(V²)` traversal time.
10. **Tree duplicate handling:** The BST, threaded-tree and AVL implementations do not insert duplicate values (as indicated by their source logic/comments).

---

## 🌟 Final learning strategy

Do not memorize a program line by line. For each experiment, be able to answer these five questions:

1. What data structure is being used?
2. What does each important variable or pointer represent?
3. What happens during one operation?
4. What are the edge cases?
5. What are the time and space complexities?

If you can explain those five points and perform one dry run without looking at the code, you understand the experiment—not just the syntax.

<div align="center">

**Keep practising. Understand the logic. Build strong DSA fundamentals.** 🚀

</div>
