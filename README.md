# Dynamic Data Structures Library

A header-only C++ template library providing dynamic data structure implementations. This project showcases Object-Oriented Programming (OOP) concepts, template metaprogramming, and memory management in modern C++.

## Features

- **Singly Linked List**: Generic implementation supporting O(1) front operations and basic traversal.
- **Doubly Linked List**: Advanced linked list implementation with bidirectional traversal.
- **Stack**: Adapter-style implementation providing LIFO behavior.
- **Queue**: Efficient FIFO implementation leveraging linked node architecture.
- **Generic Types**: Fully templated classes allowing storage of any data type.
- **Exception Handling**: Safe boundaries preventing memory violations.
- **Memory-Safe**: Proper RAII adherence preventing memory leaks via destructors.

## Architecture

This library is built as a set of header-only files (`.h`) to allow for maximum flexibility with templates. The generic design ensures standard functionality, similar to the Standard Template Library (STL).
- Base templated nodes are provided in `Node.h`.
- The `Stack` uses private inheritance over `SinglyLinkedList` to restrict functionality while reusing code.

## Folder Structure

```
Dynamic-Data-Structures-Library/
├── include/
│   ├── Node.h
│   ├── SinglyLinkedList.h
│   ├── DoublyLinkedList.h
│   ├── Stack.h
│   └── Queue.h
├── tests/
│   └── test_main.cpp
├── docs/
│   └── design.md
├── CMakeLists.txt
└── README.md
```

## Installation

This is a header-only library. Simply copy the `include/` directory into your project and `#include` the necessary headers.

## Build Guide (For Tests)

To build and run the test suite, you need CMake.

```bash
mkdir build
cd build
cmake ..
cmake --build .
./run_tests
```

## Usage Guide

```cpp
#include <iostream>
#include "Stack.h"
#include "Queue.h"

int main() {
    dds::Stack<int> s;
    s.push(10);
    s.push(20);
    std::cout << "Top of stack: " << s.top() << std::endl;

    dds::Queue<std::string> q;
    q.enqueue("Hello");
    q.enqueue("World");
    std::cout << "Front of queue: " << q.front() << std::endl;
    return 0;
}
```

## Example Output (Tests)
```
=== Running Data Structures Tests ===
Testing Singly Linked List...
Singly Linked List passed!
Testing Doubly Linked List...
Doubly Linked List passed!
Testing Stack...
Stack passed!
Testing Queue...
Queue passed!
All tests passed successfully!
```

## Future Improvements

- Add Iterator support for all collections to allow range-based for loops.
- Implement thread-safe versions of structures using mutexes.
- Add move semantics to enhance performance for complex objects.

## Learning Outcomes

- Mastered template metaprogramming in C++.
- Solidified understanding of manual memory management, RAII, and pointer manipulation.
- Implemented core Data Structures and Algorithms principles from scratch.
- Applied SOLID principles to design encapsulated classes.

## License

This project is open-source and available under the MIT License.
