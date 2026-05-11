# Linked-List-File-Handling-Management-System-in-C-
The project contains a menu-based C++ program that handles tweets using Singly and Doubly Linked Lists. The project exhibits essential concepts in OOP, dynamic memory allocation, and data persistence using delimited files. There is also an additional system called a recycle bin for soft deletion, two-way traversal, and sequential search.

# Linked List File Handling Management System in C++

<p align="center">
  <img src="https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white"/>
  <img src="https://img.shields.io/badge/Data%20Structures-Linked%20List-orange?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Concept-Singly%20%26%20Doubly%20LL-blueviolet?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Feature-File%20Handling-green?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Paradigm-OOP-red?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Type-Console%20Application-lightgrey?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Interface-Menu%20Driven-blue?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Memory-Dynamic%20Allocation-yellow?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Level-Beginner%20Friendly-brightgreen?style=for-the-badge"/>
</p>

---

## Table of Contents

1. [Project Overview](#project-overview)
2. [Key Technical Concepts](#key-technical-concepts)
3. [Features](#features)
4. [Why Linked Lists?](#why-linked-lists)
5. [Singly vs Doubly Linked List](#singly-vs-doubly-linked-list)
6. [Data Structure Explanation](#data-structure-explanation)
7. [File Handling Explanation](#file-handling-explanation)
8. [Project Architecture](#project-architecture)
9. [Complete File Structure](#complete-file-structure)
10. [Detailed Operations Table](#detailed-operations-table)
11. [Singly Linked List Operations](#singly-linked-list-operations)
12. [Doubly Linked List Operations](#doubly-linked-list-operations)
13. [File Handling Operations](#file-handling-operations)
14. [Recycle Bin System](#recycle-bin-system)
15. [Searching Mechanism](#searching-mechanism)
16. [Traversal Mechanism](#traversal-mechanism)
17. [Node Linking and Pointer Relationships](#node-linking-and-pointer-relationships)
18. [Dynamic Memory Allocation](#dynamic-memory-allocation)
19. [Memory Management](#memory-management)
20. [Complexity Analysis](#complexity-analysis)
21. [Program Flow Diagram](#program-flow-diagram)
22. [Console Output Screenshots](#console-output-screenshots)
23. [Compilation and Execution Guide](#compilation-and-execution-guide)
24. [Technologies Used](#technologies-used)
25. [Educational Learning Outcomes](#educational-learning-outcomes)
26. [Future Enhancements](#future-enhancements)
27. [Conclusion](#conclusion)

---

## Project Overview

The **Linked List File Handling Management System** is a fully interactive, menu-driven console application developed in **C++** that simulates a data management environment modeled around a tweet storage system. Records are stored dynamically in memory using linked list data structures and are persisted across program sessions through file handling.

This project demonstrates the integration of two fundamental pillars of computer science: **dynamic data structures** (linked lists) and **data persistence** (file I/O). Rather than losing all records when the program exits, every insertion and deletion is automatically synchronized to disk, making the application behave like a real-world persistent data store.

The system implements two complete and independent linked list variants:

- **Singly Linked List** — with a dedicated recycle bin, auto-incremented Tweet IDs, pipe-delimited file storage (`tweet_data.txt`), and full CRUD operations.
- **Doubly Linked List** — with bidirectional traversal, quote-delimited file storage (`DoublyLLData.txt`), an in-memory recycle bin, and permanent deletion support.

Each module is encapsulated in its own header file and accessed through a unified main menu, making the codebase modular, readable, and easy to extend.

> Console output examples and operation screenshots are documented in the **`Tweet_LinkedList_Operations_Screenshots`** folder included with this project.

---

## Key Technical Concepts

### Object-Oriented Programming (OOP)

The project is structured around classes. The `NODE` class (Singly) and `DNODE` class (Doubly) represent individual data nodes. The `singlylinklist` and `Doublylinklist` classes encapsulate all operations, member variables, and file handling logic. This separation of concerns ensures clean code organization and mirrors real-world software design patterns.

### Dynamic Memory Allocation

Every tweet record inserted into the system creates a new node on the **heap** using the `new` operator. Heap memory is not automatically managed by the compiler — the programmer is responsible for allocating it (via `new`) and releasing it (via `delete`). This project demonstrates both: nodes are allocated on insertion and explicitly deallocated on deletion or permanent removal from the recycle bin.

### Pointer Operations

Pointers are the backbone of every linked list. The `START`, `END`, `PREV`, and `NEXT` pointers control how nodes are linked, traversed, inserted, and deleted. Understanding pointer manipulation — specifically how re-linking adjacent nodes allows insertion or removal without shifting data — is one of the primary learning objectives of this project.

### Linked List Data Structures

Unlike arrays, linked lists do not require contiguous memory. Each node stores its own data and a pointer to the next (and in doubly linked lists, also the previous) node. This makes insertion and deletion at arbitrary positions efficient without costly memory reallocation.

### File Handling

The project uses `fstream` (specifically `ofstream` for writing and `ifstream` for reading) to persist linked list data to plain text files. On startup, saved records are automatically loaded back into memory. On every structural change (insert or delete), the active list is re-serialized and written to disk, ensuring data consistency.

### Menu-Driven Programming

The entire application is controlled via keyboard input using `getch()`, which captures single keypresses without requiring the user to press Enter. This provides a responsive, clean console experience with nested menus for each module.

### Heap Memory and Runtime Data Management

All nodes live on the heap during program execution. The linked list classes maintain `START` and `END` pointers that track the boundaries of the list. When nodes are deleted, their heap memory is freed with `delete`, preventing memory leaks. The recycle bin holds soft-deleted nodes in a separate list before permanent removal.

---

## Features

**Singly Linked List Module**
- Insert tweet records at the beginning, end, or any given position
- Delete records from the beginning, end, or any given position (soft delete to recycle bin)
- Forward traversal of all active records
- Search by Tweet ID or Username
- Auto-generated Tweet IDs (TWEET1001, TWEET1002, ...)
- Node count display
- Recycle bin with show, recover, and permanent delete options
- Automatic file save on every change (`tweet_data.txt`)
- Automatic file load on startup

**Doubly Linked List Module**
- Insert tweet records at the beginning, end, or any given position
- Delete records with soft delete (to in-memory recycle bin) and permanent delete options
- Forward and backward traversal
- Search by Tweet ID or Username
- Auto-generated Tweet IDs
- Node count display
- Recycle bin with view and recover operations
- Automatic file save on program exit (`DoublyLLData.txt`)
- Automatic file load on startup

**Application-Level Features**
- Unified main menu to switch between Singly and Doubly LL modules
- Graceful exit with thank-you message
- Input validation on position-based operations
- Persistent storage across all sessions

---

## Why Linked Lists?

Arrays are static: their size is fixed at compile time, and inserting or deleting an element in the middle requires shifting all subsequent elements — an O(n) operation with high memory overhead. Linked lists solve this by storing elements as independent nodes connected by pointers.

| Property | Array | Linked List |
|---|---|---|
| Memory allocation | Contiguous, fixed | Dynamic, scattered |
| Insert at beginning | O(n) — requires shift | O(1) — pointer update |
| Delete from middle | O(n) — requires shift | O(n) — traverse, then O(1) re-link |
| Random access | O(1) — index-based | O(n) — must traverse |
| Size flexibility | Fixed at declaration | Grows and shrinks at runtime |
| Memory efficiency | May waste space | Allocates only what is needed |

For a tweet management system where records are frequently inserted and deleted and the total number of records is not known in advance, a linked list is a more appropriate choice than an array. This project demonstrates exactly that use case.

---

## Singly vs Doubly Linked List

| Feature | Singly Linked List | Doubly Linked List |
|---|---|---|
| Node structure | Data + NEXT pointer | PREV pointer + Data + NEXT pointer |
| Traversal direction | Forward only | Forward and backward |
| Memory per node | Less (one pointer) | More (two pointers) |
| Backward deletion | Requires traversal to find previous node | O(1) via PREV pointer |
| Backward traversal | Not possible without reversal | Native via PREV chain |
| File format | Pipe-delimited: `ID\|NAME\|TWEET` | Quote-delimited: `"ID" "NAME" "TWEET"` |
| Recycle bin | File-backed (`Singlyrecycle_bin.txt`) | In-memory only |
| Implementation class | `singlylinklist` | `Doublylinklist` |
| Node class | `NODE` | `DNODE` |

---

## Data Structure Explanation

### Singly Linked List Node Structure

Each node in the singly linked list is an instance of the `NODE` class:

```cpp
class NODE {
public:
    string ID;      // Auto-generated Tweet ID (e.g., "TWEET1001")
    string NAME;    // Username of the tweet author
    string TWEET;   // Tweet content
    NODE *NEXT;     // Pointer to the next node in the list

    NODE(string X, string Y, string Z) {
        ID = X;
        NAME = Y;
        TWEET = Z;
        NEXT = nullptr;
    }
};
```

### Doubly Linked List Node Structure

Each node in the doubly linked list is an instance of the `DNODE` class:

```cpp
class DNODE {
public:
    DNODE *PREV;    // Pointer to the previous node
    string ID;      // Auto-generated Tweet ID
    string UNAME;   // Username
    string TWEET;   // Tweet content
    DNODE *NEXT;    // Pointer to the next node

    DNODE(string X, string Y, string Z) {
        PREV = nullptr;
        ID = X;
        UNAME = Y;
        TWEET = Z;
        NEXT = nullptr;
    }
};
```

### Memory Layout

```
Singly Linked List Node (heap memory):
+----------+----------+----------+----------+
|    ID    |   NAME   |  TWEET   |   NEXT   |
| (string) | (string) | (string) | (NODE*)  |
+----------+----------+----------+----------+

Doubly Linked List Node (heap memory):
+----------+----------+----------+----------+----------+
|   PREV   |    ID    |  UNAME   |  TWEET   |   NEXT   |
| (DNODE*) | (string) | (string) | (string) | (DNODE*) |
+----------+----------+----------+----------+----------+
```

---

## File Handling Explanation

The project uses two file handling strategies, one per linked list implementation.

### Singly Linked List — Pipe-Delimited Format

Active data is stored in `tweet_data.txt`. Each line represents one node:

```
TWEET1001|Alice|Good morning everyone
TWEET1002|Bob|Just finished a great book
TWEET1003|Carol|The weather today is perfect
```

The `|` character acts as a field separator. On load, each line is parsed using the custom `splitLine()` method which iterates character by character and splits on `|`. This avoids dependency on external parsing libraries.

Recycle bin data is stored separately in `Singlyrecycle_bin.txt` using the same format, allowing soft-deleted records to persist across sessions.

### Doubly Linked List — Quote-Delimited Format

Active data is stored in `DoublyLLData.txt`. Each line:

```
"TWEET1001" "Alice" "Good morning everyone"
"TWEET1002" "Bob" "Just finished a great book"
```

Parsing uses `std::stringstream` with `getline()` using `"` as the delimiter. The doubly linked list saves data to file when the program exits (via `thankyouLine()` which calls `saveToFile()`), rather than on every operation.

### File Opening Modes

Both implementations use:

- `ofstream file(filename)` — Opens for writing, truncates existing content. Used to overwrite the file with the current state of the list after every modification.
- `ifstream file(filename)` — Opens for reading. Used during `LoadData()` / `loadFromFile()` at construction time to restore saved records into memory.

### Data Persistence Flow

```
Program starts
      |
      v
Constructor called
      |
      v
ifstream opens data file
      |
      v
Each saved line parsed and converted to a NODE/DNODE
      |
      v
Nodes appended to list (NoSave variant to avoid re-writing during load)
      |
      v
List is ready with all previously saved data
      |
User performs insert/delete
      |
      v
In-memory list is updated
      |
      v
ofstream overwrites the data file with current list contents
      |
      v
File reflects latest state
```

---

## Project Architecture

```
LinkedListFileHandling/
|
|-- MainLinkListFileWithFileHandling.cpp    (Entry point, main menu, object creation)
|-- SinglyLLFileHandling.hpp               (NODE class + singlylinklist class)
|-- DoublyLLFIleHandling.hpp               (DNODE class + Doublylinklist class)
|
|-- tweet_data.txt                         (Auto-generated: Singly LL active records)
|-- Singlyrecycle_bin.txt                  (Auto-generated: Singly LL recycle bin)
|-- DoublyLLData.txt                       (Auto-generated: Doubly LL active records)
|
|-- Tweet_LinkedList_Operations_Screenshots/
       |-- (Operation screenshots and console output examples)
```

### Design Pattern

The project follows a **modular header-based** architecture. Each linked list variant is completely self-contained in its own `.hpp` file. The main `.cpp` file creates one object of each class and delegates all operations to them via their respective `MainMenu()` methods. This mirrors the separation of interface and implementation seen in professional C++ codebases.

---

## Complete File Structure

| File | Role | Contents |
|---|---|---|
| `MainLinkListFileWithFileHandling.cpp` | Entry point | `main()`, top-level menu, object instantiation |
| `SinglyLLFileHandling.hpp` | Singly LL module | `NODE` class, `singlylinklist` class with all operations |
| `DoublyLLFIleHandling.hpp` | Doubly LL module | `DNODE` class, `Doublylinklist` class with all operations |
| `tweet_data.txt` | Singly LL persistence | Pipe-delimited active tweet records |
| `Singlyrecycle_bin.txt` | Singly LL recycle | Pipe-delimited soft-deleted records |
| `DoublyLLData.txt` | Doubly LL persistence | Quote-delimited active tweet records |
| `Tweet_LinkedList_Operations_Screenshots/` | Documentation | Console output screenshots for all operations |

---

## Detailed Operations Table

| # | Operation | Description | Data Structure | Key Concept |
|---|---|---|---|---|
| 1 | Insert at Beginning | New node becomes the new HEAD | Both | HEAD reassignment, pointer re-linking |
| 2 | Insert at End | New node appended after current TAIL | Both | TAIL (END) pointer update |
| 3 | Insert at Position | Node inserted between two existing nodes | Both | Traversal + mid-chain pointer update |
| 4 | Delete from Beginning | HEAD node removed, next node becomes HEAD | Both | HEAD reassignment, heap deallocation |
| 5 | Delete from End | TAIL node removed, previous node becomes TAIL | Both | TAIL (END) update, prev traversal |
| 6 | Delete from Position | Specific node removed, neighbors re-linked | Both | Position traversal, bypass pointer |
| 7 | Forward Traversal | Walk list from HEAD to NULL via NEXT | Both | NEXT chain traversal |
| 8 | Backward Traversal | Walk list from TAIL to NULL via PREV | Doubly only | PREV chain traversal |
| 9 | Search by ID | Linear scan comparing node IDs | Both | String comparison, flag-based result |
| 10 | Search by Name | Linear scan comparing usernames | Both | String comparison, multiple matches |
| 11 | Node Count | Return total number of active nodes | Both | Counter variable maintained on every insert/delete |
| 12 | Save to File | Serialize current list to text file | Both | ofstream, field-delimited output |
| 13 | Load from File | Deserialize saved records into list | Both | ifstream, line parsing, node creation |
| 14 | Recycle Bin | Soft-deleted nodes moved to secondary list | Both | Secondary linked list, recoverable deletion |
| 15 | Recover from Recycle | Move node from recycle bin back to active list | Both | Cross-list pointer management |
| 16 | Permanent Delete | Remove node from recycle bin, free heap memory | Singly | `delete`, heap cleanup |

---

## Singly Linked List Operations

### Insert at Beginning

A new node is created on the heap. If the list is empty, both `START` and `END` point to it. Otherwise, the new node's `NEXT` is set to the current `START`, then `START` is updated to point to the new node. The new node becomes the head of the list.

```cpp
TEMP->NEXT = START;
START = TEMP;
```

```
Before:   START -> [A] -> [B] -> [C] -> NULL
After:    START -> [NEW] -> [A] -> [B] -> [C] -> NULL
```

### Insert at End

A new node is created. If the list is empty, both `START` and `END` point to it. Otherwise, the current `END` node's `NEXT` is pointed to the new node, and `END` is updated to the new node.

```cpp
END->NEXT = TEMP;
END = TEMP;
```

```
Before:   START -> [A] -> [B] -> [C] -> NULL
                                  ^
                                 END
After:    START -> [A] -> [B] -> [C] -> [NEW] -> NULL
                                                   ^
                                                  END
```

### Insert at Given Position

The list is traversed to the node just before the target position. The new node's `NEXT` is set to the existing node at that position, and the previous node's `NEXT` is updated to point to the new node.

```
Before:   [A] -> [B] -> [C] -> NULL   (insert at position 2)
After:    [A] -> [NEW] -> [B] -> [C] -> NULL
```

### Delete from Beginning

The `START` pointer is advanced to `START->NEXT`. The original head node is moved to the recycle bin and its heap memory is freed.

### Delete from End

The list is traversed until the node whose `NEXT` equals `END` is found. That node's `NEXT` is set to `nullptr` and becomes the new `END`. The original tail is moved to the recycle bin.

### Delete from Position

The list is traversed to position `pos - 1`. The target node is bypassed by setting `prev->NEXT = target->NEXT`. The bypassed node is moved to the recycle bin and deleted from heap.

### Traversal

A temporary pointer starts at `START` and visits each node, printing its ID, NAME, and TWEET. The pointer advances via `TEMP = TEMP->NEXT` until it reaches `nullptr`.

### Search Operation

The list is traversed linearly. At each node, the search term is compared against the node's ID and USERNAME fields using string equality. Matching nodes are printed. The search continues to the end to find all matches.

### Node Counting

The `CountNode` integer variable is incremented on every successful insert and decremented on every delete. It is displayed directly without traversal.

> Screenshots of all singly linked list console outputs are available in the **`Tweet_LinkedList_Operations_Screenshots`** folder.

---

## Doubly Linked List Operations

The doubly linked list operations follow the same logic as the singly linked list, with the additional responsibility of maintaining the `PREV` pointer on every node.

### Insert at Beginning

The new node's `NEXT` is set to `START`. The current `START` node's `PREV` is set to the new node. `START` is updated to the new node.

```cpp
TEMP->NEXT = START;
START->PREV = TEMP;
START = TEMP;
```

```
Before:   NULL <- [A] <-> [B] <-> [C] -> NULL
After:    NULL <- [NEW] <-> [A] <-> [B] <-> [C] -> NULL
```

### Insert at End

The new node's `PREV` is set to the current `END`. The current `END` node's `NEXT` is set to the new node. `END` is updated.

```cpp
END->NEXT = TEMP;
TEMP->PREV = END;
END = TEMP;
```

### Insert at Given Position

The new node is linked to both its predecessor (`TEMP1`) and its successor (`TEMP1->NEXT`). Both the `NEXT` of the predecessor and the `PREV` of the successor must be updated.

```cpp
TEMP->NEXT = TEMP1->NEXT;
TEMP1->NEXT = TEMP;
TEMP->PREV = TEMP1;
TEMP->NEXT->PREV = TEMP;
```

### Delete from Beginning

`START` is updated to `START->NEXT`. The new `START` node's `PREV` is set to `nullptr`. The removed node is moved to the recycle bin.

### Delete from End

`END` is updated to `END->PREV`. The new `END` node's `NEXT` is set to `nullptr`. The removed node is moved to the recycle bin.

### Delete from Position

Both the predecessor's `NEXT` and the successor's `PREV` are updated to bypass the target node:

```cpp
TEMP->PREV->NEXT = TEMP->NEXT;
TEMP->NEXT->PREV = TEMP->PREV;
```

### Forward Traversal

Begins at `START`, visits each node following `NEXT` pointers until `nullptr`.

### Backward Traversal

Begins at `END`, visits each node following `PREV` pointers until `nullptr`. This is only possible because each node stores a `PREV` pointer.

```
Forward:   NULL <- [A] <-> [B] <-> [C] -> NULL
           START -->                      (left to right)

Backward:  NULL <- [A] <-> [B] <-> [C] -> NULL
                                    END <-- (right to left)
```

> Screenshots of all doubly linked list console outputs, including bidirectional traversal, are available in the **`Tweet_LinkedList_Operations_Screenshots`** folder.

---

## File Handling Operations

### Writing Records to File (`SaveActiveData` / `saveToFile`)

```cpp
// Singly LL — pipe-delimited
ofstream fout(ActiveFile);
NODE *temp = START;
while (temp != nullptr) {
    fout << temp->ID << "|" << temp->NAME << "|" << temp->TWEET << "\n";
    temp = temp->NEXT;
}

// Doubly LL — quote-delimited
ofstream file("DoublyLLData.txt");
DNODE *TEMP = START;
while (TEMP) {
    file << "\"" << TEMP->ID << "\" \"" << TEMP->UNAME << "\" \"" << TEMP->TWEET << "\"\n";
    TEMP = TEMP->NEXT;
}
```

The file is opened in default write mode, which truncates the existing content. The entire list is then re-written from `START` to the last node. This "overwrite-on-change" strategy ensures the file always reflects the exact current state of the list.

### Reading Records from File (`LoadData` / `loadFromFile`)

On program startup, the constructor calls the load function. Each line of the file is read, parsed, and converted into a new node on the heap, which is appended to the list using `appendActiveNodeNoSave()` (the no-save variant is used to avoid triggering a file re-write during load, which would be wasteful and redundant).

### Auto-ID Recovery

After loading, the maximum TWEET ID number found in the file is detected and `AutoTID` is set to `maxId + 1`. This ensures that new records always receive a unique, sequentially greater ID even after the program has been restarted.

### Data Serialization Concepts

Serialization is the process of converting in-memory data structures into a format that can be stored or transmitted. In this project, each `NODE` object is serialized into a line of text with field separators. Deserialization (the reverse process) happens during loading, where text lines are parsed back into `NODE` objects.

> File save and load operation screenshots are documented in the **`Tweet_LinkedList_Operations_Screenshots`** folder.

---

## Recycle Bin System

One of the distinctive features of this project is the implementation of a **recycle bin** — a secondary linked list that holds soft-deleted records before permanent removal.

### Singly LL Recycle Bin

When a node is deleted from the active list, instead of being immediately freed from heap memory, a copy of the node's data is created and appended to the recycle bin list (`RSTART`/`REND`). The original node is then freed. The recycle bin is persisted to `Singlyrecycle_bin.txt` using the same pipe-delimited format as the active file.

Operations available:
- **Show Recycle Bin** — traverses and displays all soft-deleted records
- **Recover from Recycle Bin** — user enters a Tweet ID number; the matching record is moved from recycle back to the active list and file
- **Delete Permanently** — user enters a Tweet ID number; the matching record is removed from the recycle list and its heap memory is freed

### Doubly LL Recycle Bin

The doubly linked list recycle bin is maintained as an in-memory doubly linked list using `RECYCLE_START`/`RECYCLE_END`. When a node is soft-deleted, its `PREV` and `NEXT` pointers are cleared and it is appended to the recycle list. Recovery works by selecting an item by its numbered position in the recycle list, removing it from the recycle chain (properly updating PREV/NEXT of neighbors), and appending it to the end of the active list.

```
Active List:      [A] <-> [B] <-> [C]
Delete [B] softly:
Recycle Bin:      [B]
Active List:      [A] <-> [C]

Recover [B]:
Recycle Bin:      (empty)
Active List:      [A] <-> [C] <-> [B]
```

---

## Searching Mechanism

Both linked list implementations support linear search. The search function traverses the list from `START` and at each node checks:

1. Whether the node's `ID` matches the search term
2. Whether the node's `NAME`/`UNAME` matches the search term

The search is case-sensitive and does not terminate on the first match — it continues through the entire list to display all records that match either field. A boolean flag tracks whether any match was found; if no match is found after full traversal, a "Record not found" message is displayed.

```
Search Input: "Alice"

HEAD -> [TWEET1001, Alice, Hello world] -> MATCH
     -> [TWEET1002, Bob, Good morning]  -> skip
     -> [TWEET1003, Alice, It is raining] -> MATCH
     -> NULL
     
Result: 2 records found
```

> Search operation screenshots are available in the **`Tweet_LinkedList_Operations_Screenshots`** folder.

---

## Traversal Mechanism

### Singly Linked List Traversal

```
Pointer: TEMP = START

Step 1: TEMP = [TWEET1001, Alice, Hello world]   -> print, advance
Step 2: TEMP = [TWEET1002, Bob, Good morning]    -> print, advance
Step 3: TEMP = [TWEET1003, Carol, Nice day]      -> print, advance
Step 4: TEMP = nullptr                           -> stop
```

Output format:
```
[ TWEET1001 , Alice , Hello world ] ->
[ TWEET1002 , Bob , Good morning ] ->
[ TWEET1003 , Carol , Nice day ] ->
NULL
```

### Doubly Linked List Forward Traversal

Identical to singly traversal. Starts at `START`, follows `NEXT` pointers.

### Doubly Linked List Backward Traversal

```
Pointer: TEMP = END

Step 1: TEMP = [TWEET1003, Carol, Nice day]      -> print, advance via PREV
Step 2: TEMP = [TWEET1002, Bob, Good morning]    -> print, advance via PREV
Step 3: TEMP = [TWEET1001, Alice, Hello world]   -> print, advance via PREV
Step 4: TEMP = nullptr                           -> stop
```

Output format:
```
NULL <- [ TWEET1003 , Carol , Nice day ] ->
        [ TWEET1002 , Bob , Good morning ] ->
        [ TWEET1001 , Alice , Hello world ] ->
        Null
```

> Traversal screenshots — including the distinctive backward traversal output — are available in the **`Tweet_LinkedList_Operations_Screenshots`** folder.

---

## Node Linking and Pointer Relationships

### Singly Linked List — Internal Pointer State

```
START                                             END
  |                                                |
  v                                                v
+-------+------+    +-------+------+    +-------+------+
|TWEET  | NEXT |--->|TWEET  | NEXT |--->|TWEET  | NEXT |---> nullptr
|1001   |      |    |1002   |      |    |1003   |      |
+-------+------+    +-------+------+    +-------+------+
```

### Doubly Linked List — Internal Pointer State

```
START                                                          END
  |                                                              |
  v                                                              v
+------+-------+------+    +------+-------+------+    +------+-------+------+
|nullptr|TWEET |NEXT  |--->|PREV  |TWEET  |NEXT  |--->|PREV  |TWEET  |nullptr|
|      |1001   |      |<---|      |1002   |      |<---|      |1003   |      |
+------+-------+------+    +------+-------+------+    +------+-------+------+
```

### Head Pointer Management

The `START` pointer always holds the address of the first node. All traversals begin at `START`. If `START == nullptr`, the list is empty. Both `START` and `END` are updated on insertions and deletions at the boundary nodes to ensure they always accurately reflect the current first and last nodes.

---

## Dynamic Memory Allocation

### Node Creation

```cpp
// Singly LL
NODE *TEMP = new NODE(TID, UNAME, UTWEET);

// Doubly LL
DNODE *TEMP = new DNODE(TID, UNAME, UTWEET);
```

The `new` operator allocates memory on the **heap** and calls the class constructor. The returned pointer is the address of the newly allocated node. If the heap is exhausted, `new` throws `std::bad_alloc` (or returns `nullptr` in older code). The project checks for `nullptr` after allocation and prints an "Insufficient Memory" message if allocation fails.

### Why Heap and Not Stack?

Stack memory is automatically reclaimed when a function returns. If nodes were created as local variables (stack-allocated), they would cease to exist as soon as the function that created them returned — the linked list would contain dangling pointers. Heap allocation ensures nodes persist as long as the pointer to them exists, allowing the list to outlive any individual function call.

### Heap Allocation Lifecycle

```
new NODE(...)         ->  Memory allocated on heap
                          Constructor called
                          Pointer returned and stored

[ node used in list ] ->  Node accessible via pointer chain

delete TEMP           ->  Destructor called (if defined)
                          Memory returned to heap allocator
                          Pointer becomes dangling (set to nullptr after deletion)
```

---

## Memory Management

### Active List Memory

All active nodes are on the heap. The list owns them via the `START`/`END` pointer chain. On deletion, nodes are moved to the recycle bin (a copy for Singly LL; the actual node for Doubly LL).

### Recycle Bin Memory

Soft-deleted nodes are held in the recycle bin list. Their memory is not freed until the user explicitly performs a permanent delete. At that point, `delete` is called and the memory is returned to the heap.

### Potential Improvements

The current implementation does not have a destructor that walks the entire list and frees all nodes when the `singlylinklist` or `Doublylinklist` object goes out of scope. In production code, a `~singlylinklist()` destructor would traverse both `START` and `RSTART` chains and call `delete` on every node, preventing memory leaks. This would be a natural extension of this project.

---

## Complexity Analysis

| Operation | Singly LL | Doubly LL | Notes |
|---|---|---|---|
| Insert at Beginning | O(1) | O(1) | HEAD pointer update only |
| Insert at End | O(1) | O(1) | END pointer maintained |
| Insert at Position | O(n) | O(n) | Traversal to position required |
| Delete from Beginning | O(1) | O(1) | HEAD pointer update only |
| Delete from End | O(n) | O(1) | Singly requires traversal to find prev; Doubly uses PREV pointer |
| Delete from Position | O(n) | O(n) | Traversal to position required |
| Forward Traversal | O(n) | O(n) | Must visit every node |
| Backward Traversal | O(n) | O(n) | Doubly: via PREV chain; Singly: not supported |
| Search (by ID/Name) | O(n) | O(n) | Linear scan, no indexing |
| Node Count | O(1) | O(1) | Counter variable maintained |
| File Write (Save) | O(n) | O(n) | Entire list must be serialized |
| File Read (Load) | O(n) | O(n) | One node created per line |

**Space Complexity:** O(n) for both implementations, where n is the number of nodes. Each node requires heap allocation proportional to the size of its string fields plus one pointer (Singly) or two pointers (Doubly).

---

## Program Flow Diagram

### Application Entry Flow

```
main()
  |
  v
Create singlylinklist object  -->  Constructor: LoadData(), LoadRecycleData()
Create Doublylinklist object  -->  Constructor: loadFromFile()
  |
  v
+-------------------------------+
|   Main Application Menu       |
|   1. Singly Link List         |
|   2. Doubly Link List         |
|   3. Exit                     |
+-------------------------------+
        |           |
        v           v
  Singly LL     Doubly LL
  MainMenu()    MainMenu()
```

### Singly Linked List Menu Flow

```
Singly LL Main Menu
  |
  +---> 1. Insertion Operation
  |           |-> Insert at Beginning
  |           |-> Insert at End
  |           |-> Insert at Position
  |
  +---> 2. Traversal Operation
  |           |-> Forward Traversal
  |
  +---> 3. Search Operation
  |           |-> Search by ID or Name
  |
  +---> 4. Delete Operation
  |           |-> Delete from Beginning  --> Recycle Bin
  |           |-> Delete from End        --> Recycle Bin
  |           |-> Delete from Position   --> Recycle Bin
  |
  +---> 5. Recycle Bin Operation
  |           |-> Show Recycle Bin
  |           |-> Recover from Recycle Bin
  |           |-> Delete Permanently from Recycle Bin
  |
  +---> 6. Count Node
  |
  +---> 7. Return to Main Menu
```

### Doubly Linked List Menu Flow

```
Doubly LL Main Menu
  |
  +---> 1. Insertion Operation
  |           |-> Insert at Beginning
  |           |-> Insert at End
  |           |-> Insert at Position
  |
  +---> 2. Traversal Operation
  |           |-> Forward Traversal
  |           |-> Backward Traversal
  |
  +---> 3. Search Operation
  |
  +---> 4. Delete Operation
  |           |-> Soft Delete (to Recycle Bin)
  |               |-> Delete from Beginning
  |               |-> Delete from End
  |               |-> Delete from Position
  |           |-> Permanent Delete
  |               |-> Delete from Beginning
  |               |-> Delete from End
  |               |-> Delete from Position
  |
  +---> 5. Count Node
  |
  +---> 6. Recycle Bin Operations
  |           |-> View Recycle Bin
  |           |-> Recover from Recycle Bin
  |
  +---> 7. Return to Main Menu
```

### File Handling Flow

```
Program Start
      |
      v
ifstream opens tweet_data.txt / DoublyLLData.txt
      |
      v
Lines parsed --> NODE/DNODE created on heap --> appended to list
      |
      v
List ready with previously saved records
      |
      v
User performs Insert / Delete
      |
      v
In-memory list updated
      |
      v
ofstream opens file (truncate mode) --> list re-serialized --> file updated
      |
      v
Next program start: file re-read --> session continues seamlessly
```

---

## Console Output Screenshots

All console output examples and operation screenshots are documented in the **`Tweet_LinkedList_Operations_Screenshots`** folder. The screenshots cover the following scenarios:

| Screenshot Category | Operations Covered |
|---|---|
| Singly LL — Insertion | Insert at beginning, end, and position; auto-generated ID display |
| Singly LL — Traversal | Forward traversal of active records |
| Singly LL — Search | Search by Tweet ID; search by username; not found result |
| Singly LL — Deletion | Delete from beginning, end, position; recycle bin confirmation |
| Singly LL — Recycle Bin | Show recycle bin; recover record; permanent delete |
| Singly LL — Count Node | Node count display |
| Doubly LL — Insertion | Insert at beginning, end, and position |
| Doubly LL — Forward Traversal | Left-to-right node display |
| Doubly LL — Backward Traversal | Right-to-left node display via PREV chain |
| Doubly LL — Search | Search result display |
| Doubly LL — Soft Delete | Delete with recycle bin confirmation |
| Doubly LL — Permanent Delete | Permanent deletion without recycle bin |
| Doubly LL — Recover | Recovery from recycle bin |
| File Operations | tweet_data.txt and DoublyLLData.txt content after operations |
| Main Application Menu | Top-level linked list type selection menu |

Refer to this folder while reviewing any section of this documentation for visual confirmation of the described behavior.

---

## Compilation and Execution Guide

### Requirements

- C++ compiler supporting C++11 or later (`g++` recommended)
- Windows OS (the project uses `conio.h` for `getch()` and `system("cls")`, which are Windows-specific)
- Standard C++ libraries: `iostream`, `fstream`, `string`, `sstream`, `vector`, `iomanip`

### Compilation

```bash
g++ MainLinkListFileWithFileHandling.cpp -o LinkedListApp
```

All three source files must be in the same directory. The `.hpp` header files are included via `#include` directives in `MainLinkListFileWithFileHandling.cpp` and do not need to be compiled separately.

### Execution

```bash
./LinkedListApp
```

On Windows (Command Prompt or PowerShell):

```cmd
LinkedListApp.exe
```

### Step-by-Step Setup

```
1. Clone or download the repository
2. Ensure these three files are in the same folder:
      MainLinkListFileWithFileHandling.cpp
      SinglyLLFileHandling.hpp
      DoublyLLFIleHandling.hpp
3. Open a terminal in that folder
4. Run: g++ MainLinkListFileWithFileHandling.cpp -o LinkedListApp
5. Run: ./LinkedListApp  (Linux/Mac) or LinkedListApp.exe (Windows)
6. Data files (tweet_data.txt, DoublyLLData.txt, Singlyrecycle_bin.txt)
   will be created automatically on first use
```

### Notes on Platform Compatibility

`conio.h` (which provides `getch()`) is a Windows-specific header. On Linux or macOS, it is not available by default. To run this project on non-Windows systems, `getch()` calls would need to be replaced with a POSIX-compatible alternative, and `system("cls")` would need to be replaced with `system("clear")`.

---

## Technologies Used

| Technology | Usage |
|---|---|
| C++ (C++11 and above) | Primary programming language |
| `fstream` (ifstream/ofstream) | File reading and writing |
| `iostream` | Console input and output |
| `string` | Tweet data storage in nodes |
| `sstream` (stringstream) | Line parsing in Doubly LL file reader |
| `vector<string>` | Field splitting during Singly LL file load |
| `conio.h` (getch) | Single-keypress menu navigation |
| Dynamic memory (`new`/`delete`) | Heap allocation and deallocation of nodes |
| OOP (Classes, Constructors) | Encapsulation of list logic and state |
| Pointer arithmetic | Node linking, traversal, insertion, deletion |

---

## Educational Learning Outcomes

This project is designed to reinforce and solidify the following academic and practical skills for students in BCA, B.Tech (CS/IT), or equivalent programs:

**Data Structures**
- Implementing singly and doubly linked lists from scratch without STL containers
- Understanding node-based storage vs contiguous array storage
- Managing `HEAD`, `TAIL`, `PREV`, and `NEXT` pointers correctly across all operations

**File Handling in C++**
- Using `ofstream` and `ifstream` for text file I/O
- Designing custom serialization formats (pipe-delimited and quote-delimited)
- Implementing data persistence across program sessions
- Managing file open modes and handling missing files gracefully

**Pointer Manipulation**
- Understanding the difference between stack and heap memory
- Using `new` to allocate and `delete` to free heap memory
- Traversing linked structures using pointer chains
- Re-linking pointers during insertion and deletion without corrupting the list

**Object-Oriented Design**
- Encapsulating data and behavior inside classes
- Writing constructors that initialize state and load persistent data
- Designing modular header files for reusable components

**Menu-Driven Application Development**
- Building nested, hierarchical menus with single-keypress navigation
- Implementing continue/back/exit logic consistently across all submenus
- Handling invalid inputs and edge cases (empty list, out-of-range position)

**Algorithmic Thinking**
- Analyzing time complexity of linked list operations
- Understanding why deletion from the end of a singly linked list is O(n) while doubly linked list makes it O(1)
- Recognizing the trade-off between memory overhead (extra PREV pointer) and operational efficiency

**Debugging Pointer-Based Programs**
- Identifying and fixing dangling pointer issues
- Ensuring that both `START` and `END` (and `PREV`/`NEXT`) are updated consistently to avoid broken list states

---

## Future Enhancements

The following improvements would elevate this project from an academic exercise to a production-quality application:

**Storage and Persistence**
- Binary file storage instead of plain text, for faster I/O and smaller file size
- SQLite or lightweight database integration for indexed, queryable storage
- CSV export and import for compatibility with spreadsheet tools
- Cloud storage integration (e.g., saving data to a remote API endpoint)

**Data Management**
- Sorting functionality (by ID, username, or tweet content) using merge sort adapted for linked lists
- Hash table indexing on Tweet IDs for O(1) average-case search instead of O(n) linear scan
- Undo/Redo system using a stack of operation records
- Pagination for large datasets instead of printing all records at once

**Code Quality and Generics**
- Template-based generic linked list (`LinkedList<T>`) that can store any data type, not just tweet records
- STL-compatible conversion: wrapping the implementation to conform to STL iterator protocols
- Destructor implementation for proper heap cleanup when objects go out of scope
- Exception handling using `try`/`catch` blocks for file I/O and invalid operations

**User Experience**
- Graphical User Interface (GUI) using Qt or a web-based frontend
- User authentication system (username/password) before accessing records
- Color-coded console output using ANSI escape codes for better readability
- Export to formatted PDF or HTML report

**Advanced Features**
- Search optimization with prefix-based matching or case-insensitive search
- Duplicate detection before insertion
- Bulk import from a CSV file
- Statistics module (most active user, longest tweet, records per session)

---

## Conclusion

The **Linked List File Handling Management System** is a comprehensive demonstration of how fundamental computer science concepts work together in a real application. By combining dynamic memory allocation, pointer-based data structures, file I/O, and object-oriented design, this project goes beyond textbook theory and shows how these concepts integrate into a functional, persistent, interactive program.

The dual implementation — both singly and doubly linked lists — provides a direct side-by-side comparison of the two structures, making their differences in pointer overhead, operational efficiency, and traversal capability immediately apparent in working code.

The recycle bin system, auto-generated IDs, persistent file storage, and modular architecture collectively demonstrate software design thinking that extends well beyond the requirements of a beginner-level project.

Whether reviewed as a BCA practical submission, a GitHub portfolio project, or a study resource, this codebase offers clear, well-commented, and logically structured code that any first or second semester computer science student can read, understand, and build upon.

> Console output screenshots for all described operations are available in the **`Tweet_LinkedList_Operations_Screenshots`** folder.

---

<p align="center">
  Developed as part of a BCA Data Structures practical — C++ Linked List File Handling Management System
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Built%20With-C%2B%2B-00599C?style=flat-square&logo=cplusplus"/>
  <img src="https://img.shields.io/badge/Pattern-OOP-orange?style=flat-square"/>
  <img src="https://img.shields.io/badge/Storage-File%20Handling-green?style=flat-square"/>
  <img src="https://img.shields.io/badge/Structure-Linked%20List-blueviolet?style=flat-square"/>
</p>
