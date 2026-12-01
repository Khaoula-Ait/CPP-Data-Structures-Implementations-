# 🌲 C++ Data Structures Implementations

Custom Object-Oriented and template-based data structures implemented in **C++** using Microsoft Visual Studio, progressing from core linked/array structures to array-backed adapters and applied queue/stack system.

## 📦 What's Inside

* **Data Structure 1 (`Data-Structure-1/`):**
  * `clsDoubleLinkedList<T>` — Doubly linked list with node insertion, deletion, lookup, indexing, reversal, and memory cleanup.
  * `clsMyDynamicArray<T>` — Heap-allocated dynamic array with resizing, indexing, reversal, and element deletion.
  * `clsMyQueue<T>` & `clsMyStack<T>` — Generic queue (FIFO) and stack (LIFO) abstractions built on top of `clsDoubleLinkedList`.
* **Data Structure 2 (`Data-Structure-2/`):**
  * `clsMyQueueArr<T>` & `clsMyStackArr<T>` — Queue and stack implementations backed by `clsMyDynamicArray`.
  * `clsMyString` — Undo/Redo state history built with dual stacks.
  * `clsQueueLine` & `clsQueueLine2` — Ticket issuance, waiting/served tracking, expected wait time calculation, and RTL/LTR queue line printing.

## 🛠️ Tech Stack

* **Language:** C++ (Templates & OOP)
* **IDE:** Microsoft Visual Studio
