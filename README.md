# 📚 Generalised Data Structures Library

### A Generic C++ Data Structures Library

![Language](https://img.shields.io/badge/Language-C++-blue.svg)
![Concept](https://img.shields.io/badge/Concept-Data%20Structures-orange)
![Programming](https://img.shields.io/badge/Programming-Generic-green)
![Status](https://img.shields.io/badge/Status-In%20Development-yellow)

## 📌 Overview

The **Generalised Data Structures Library** is a C++ project that provides generic implementations of various Linear Data Structures using C++ Templates.

The main objective of this project is to develop reusable and flexible data structures that can work with different data types without rewriting the implementation.

This library follows Object-Oriented Programming principles and uses dynamic memory allocation, pointers, classes and templates to implement different data structures.

## 🎯 Project Objectives

- Implement different types of Linear Data Structures.
- Understand Generic Programming using C++ Templates.
- Develop reusable and modular code.
- Implement data structures using OOP concepts.
- Understand dynamic memory allocation and pointer manipulation.
- Improve logical thinking and problem-solving skills.

## ✨ Features

- Generic implementation using C++ Templates.
- Supports multiple data types.
- Dynamic memory allocation.
- Object-Oriented Programming approach.
- Insertion and deletion operations.
- Display and count operations.
- Reusable and modular implementation.

## 📂 Data Structures Implemented

### 1. Singly Linear Linked List

A linear linked list in which every node contains data and a pointer to the next node.

**Operations:**
- InsertFirst()
- InsertLast()
- InsertAtPos()
- DeleteFirst()
- DeleteLast()
- DeleteAtPos()
- Display()
- Count()

### 2. Singly Circular Linked List

A circular linked list in which the last node points back to the first node.

**Operations:**
- InsertFirst()
- InsertLast()
- InsertAtPos()
- DeleteFirst()
- DeleteLast()
- DeleteAtPos()
- Display()
- Count()

### 3. Doubly Linear Linked List

A linked list in which every node contains two pointers: one pointing to the next node and another pointing to the previous node.

**Operations:**
- InsertFirst()
- InsertLast()
- InsertAtPos()
- DeleteFirst()
- DeleteLast()
- DeleteAtPos()
- Display()
- Count()

### 4. Doubly Circular Linked List

A circular linked list in which every node contains previous and next pointers, connecting the first and last nodes.

**Operations:**
- InsertFirst()
- InsertLast()
- InsertAtPos()
- DeleteFirst()
- DeleteLast()
- DeleteAtPos()
- Display()
- Count()

### 5. Stack (LIFO)

Stack follows the Last In, First Out principle.

**Operations:**
- push()
- pop()
- Display()
- Count()

### 6. Queue (FIFO)

Queue follows the First In, First Out principle.

**Operations:**
- enqueue()
- dequeue()
- Display()
- Count()

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Programming Language |
| C++ Templates | Generic Programming |
| OOP | Object-Oriented Programming |
| Pointers | Memory Management |
| Dynamic Memory Allocation | Creating Nodes |
| Data Structures | Implementation |

## 📖 Concepts Covered

- Classes and Objects
- Structures
- Templates
- Pointers
- Dynamic Memory Allocation
- Linked Lists
- Stack
- Queue
- Encapsulation
- Generic Programming

## 💻 Getting Started

### Prerequisites

- C++ Compiler (GCC / MinGW)
- Visual Studio Code or any C++ IDE

### Clone Repository

```bash
git clone https://github.com/Prasadlolage2006/Generalised-Data-Structures-Library.git
```

### Navigate to Project

```bash
cd Generalised-Data-Structures-Library
```

### Compile and Run

For the current standalone source file:

```bash
g++ -std=c++11 Generalised_LinkedList_Library.cpp -o Library
```

Run:

```bash
./Library
```

On Windows:

```bash
Library.exe
```

## 🔍 Generic Programming Example

The library uses C++ Templates to support different data types.

Example:

```cpp
SinglyLLL<int> obj1;
SinglyLLL<float> obj2;
SinglyLLL<char> obj3;

obj1.InsertFirst(10);
obj2.InsertFirst(10.5);
obj3.InsertFirst('A');

obj1.Display();
obj2.Display();
obj3.Display();
```

## 🚀 Future Enhancements

- Add Binary Search Tree.
- Add Doubly Linked List improvements.
- Implement additional non-linear data structures.
- Improve memory management.
- Add automated test cases.
- Add performance analysis.
- Provide more usage examples.

## 👨‍💻 Author

**Prasad Lolage**

Computer Engineering Student | C++ Programmer | Java Backend Developer

**GitHub:** [@Prasadlolage2005](https://github.com/prasadlolage2005-maker)

## ⭐ Support

If you find this project useful, consider giving this repository a ⭐.

---

### Happy Coding! 🚀
