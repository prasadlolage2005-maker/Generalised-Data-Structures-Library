# Operations Documentation

## 1. Linked List Operations

The following operations are available in the linked list implementations.

| Function | Description |
|---|---|
| InsertFirst() | Inserts an element at the beginning. |
| InsertLast() | Inserts an element at the end. |
| InsertAtPos() | Inserts an element at a specified position. |
| DeleteFirst() | Deletes the first element. |
| DeleteLast() | Deletes the last element. |
| DeleteAtPos() | Deletes an element from a specified position. |
| Display() | Displays all elements. |
| Count() | Returns the total number of elements. |

These operations are available in:

1. Singly Linear Linked List
2. Singly Circular Linked List
3. Doubly Linear Linked List
4. Doubly Circular Linked List

## 2. Stack Operations

| Function | Description |
|---|---|
| push() | Inserts an element into the stack. |
| pop() | Removes and returns the top element. |
| Display() | Displays stack elements. |
| Count() | Returns the number of elements. |

### Example

```cpp
stack<int> obj;

obj.push(10);
obj.push(20);
obj.push(30);

obj.Display();

obj.pop();

obj.Display();
```

## 3. Queue Operations

| Function | Description |
|---|---|
| enqueue() | Inserts an element into the queue. |
| dequeue() | Removes and returns the front element. |
| Display() | Displays queue elements. |
| Count() | Returns the number of elements. |

### Example

```cpp
Queue<int> obj;

obj.enqueue(10);
obj.enqueue(20);
obj.enqueue(30);

obj.Display();

obj.dequeue();

obj.Display();
```

## 4. Position Handling

The linked list operations use 1-based indexing.

For example, consider:

```text
10 -> 20 -> 30 -> 40 -> NULL
```

- Position 1 = 10
- Position 2 = 20
- Position 3 = 30
- Position 4 = 40

Invalid positions are rejected by the insertion and deletion functions.

## 5. Generic Data Types

The library supports different data types through templates.

Example:

```cpp
SinglyLLL<int> obj1;
SinglyLLL<float> obj2;
SinglyLLL<char> obj3;
```

---

**Author:** Prasad Lolage
