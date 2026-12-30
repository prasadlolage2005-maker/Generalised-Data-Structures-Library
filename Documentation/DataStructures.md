# Data Structures Documentation

## 1. Introduction

This document describes the data structures implemented in the Generalised Data Structures Library using C++ Templates.

The library currently implements six linear data structures.

## 2. Singly Linear Linked List

A Singly Linear Linked List is a linear data structure where each node contains two components:

- Data: Stores the element.
- Next: Stores the address of the next node.

The last node points to NULL.

### Structure

```text
HEAD
 |
 v
[10 | Next] -> [20 | Next] -> [30 | NULL]
```

### Features

- Dynamic memory allocation.
- Sequential node traversal.
- Forward traversal.
- Generic data storage using templates.

## 3. Singly Circular Linked List

A Singly Circular Linked List is similar to a Singly Linked List, but the last node points back to the first node.

### Structure

```text
       +----------------------+
       |                      |
       v                      |
[10 | Next] -> [20 | Next] -> [30]
```

### Features

- Circular node connectivity.
- Continuous traversal.
- Dynamic memory allocation.
- Supports insertion and deletion at different positions.

## 4. Doubly Linear Linked List

A Doubly Linear Linked List contains three components in every node:

- Previous: Address of the previous node.
- Data: Stores the element.
- Next: Address of the next node.

### Structure

```text
NULL <- [10] <=> [20] <=> [30] -> NULL
```

### Features

- Forward traversal.
- Backward connectivity.
- Two-way node linking.
- Efficient insertion and deletion at the beginning.

## 5. Doubly Circular Linked List

A Doubly Circular Linked List connects the first and last nodes in both directions.

### Structure

```text
       +---------------------------+
       |                           |
       v                           |
[10] <=> [20] <=> [30]
  ^                         |
  |_________________________|
```

### Features

- Circular connectivity.
- Forward and backward links.
- Dynamic memory allocation.
- Supports insertion and deletion operations.

## 6. Stack (LIFO)

Stack is a linear data structure that follows the Last In, First Out principle.

The element inserted last is removed first.

### Structure

```text
       | 30 |  <- TOP
       |----|
       | 20 |
       |----|
       | 10 |
       |----|
```

### Operations

- Push: Inserts an element.
- Pop: Removes the top element.
- Display: Displays stack elements.
- Count: Returns the number of elements.

## 7. Queue (FIFO)

Queue is a linear data structure that follows the First In, First Out principle.

The element inserted first is removed first.

### Structure

```text
FRONT                  REAR
  |                      |
  v                      v
[10] -> [20] -> [30] -> NULL
```

### Operations

- Enqueue: Inserts an element at the rear.
- Dequeue: Removes an element from the front.
- Display: Displays queue elements.
- Count: Returns the number of elements.

## 8. Generic Programming

All data structures are implemented using C++ Templates.

This allows the same implementation to work with different data types.

Example:

```cpp
SinglyLLL<int> obj1;
SinglyLLL<float> obj2;
SinglyLLL<char> obj3;
```

The same class can handle integers, floating-point values and characters.

---

**Project:** Generalised Data Structures Library

**Language:** C++

**Author:** Prasad Lolage
