# System Design: Dynamic Data Structures Library

## Overview

This project provides standard, generic implementations of four foundational data structures:
- Singly Linked List
- Doubly Linked List
- Stack
- Queue

The implementation is header-only due to the use of C++ templates.

## Class Diagrams (ASCII)

```text
+-------------------+
|  SinglyNode<T>    |
+-------------------+
| + data: T         |
| + next: SinglyNode|
+-------------------+
        ^
        | (Contains)
+-------------------------+      +-------------------------+
| SinglyLinkedList<T>     |      | Stack<T>                |
+-------------------------+      +-------------------------+
| - head: SinglyNode*     | <|-- | (Private Inheritance)   |
| - size: size_t          |      | + push(val: T)          |
+-------------------------+      | + pop()                 |
| + push_front(val: T)    |      | + top(): T&             |
| + push_back(val: T)     |      | + empty(): bool         |
| + pop_front()           |      +-------------------------+
| + pop_back()            |
| + traverse()            |
+-------------------------+

+-------------------+
|  DoublyNode<T>    |
+-------------------+
| + data: T         |
| + next: DoublyNode|
| + prev: DoublyNode|
+-------------------+

+-------------------------+
| DoublyLinkedList<T>     |
+-------------------------+
| - head: DoublyNode*     |
| - tail: DoublyNode*     |
| - size: size_t          |
+-------------------------+

+-------------------------+
| Queue<T>                |
+-------------------------+
| - front: SinglyNode*    |
| - rear: SinglyNode*     |
| - size: size_t          |
+-------------------------+
| + enqueue(val: T)       |
| + dequeue()             |
| + front(): T&           |
| + empty(): bool         |
+-------------------------+
```

## Key Decisions

1. **Header-Only Implementation**: Because the library utilizes templates `template <typename T>`, definitions must be available to the compiler at instantiation time. Thus, the implementation is provided fully within header files.
2. **Private Inheritance for Stack**: Instead of composition, the Stack implements private inheritance over `SinglyLinkedList`. This models the "is-implemented-in-terms-of" relationship and hides linked list specific methods (like push_back) from the Stack's public interface, ensuring strict LIFO behavior.
3. **Namespaces**: All structures are enveloped in the `dds` (Dynamic Data Structures) namespace to prevent collisions with `std::` components.

## Complexity Analysis

| Operation | Singly Linked List | Doubly Linked List | Stack | Queue |
| :--- | :--- | :--- | :--- | :--- |
| Insertion (Front) | O(1) | O(1) | O(1) | - |
| Insertion (Back) | O(N) | O(1) | - | O(1) |
| Deletion (Front) | O(1) | O(1) | O(1) | O(1) |
| Deletion (Back) | O(N) | O(1) | - | - |
| Search | O(N) | O(N) | O(N) | O(N) |
| Access | O(N) | O(N) | O(1) (Top) | O(1) (Front)|

## OOP Concepts Used

- **Encapsulation**: State variables (like head, tail, size) are protected/private.
- **Inheritance**: Demonstrated through `Stack` privately inheriting from `SinglyLinkedList`.
- **Polymorphism**: Base destructors in lists are marked virtual for potential safe subclassing (e.g., if a developer wishes to publicly inherit and override).
- **Templates**: Allows type-agnostic node and class instantiation.
