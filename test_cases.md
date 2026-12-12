# CS212 – Test Cases: Scholarship Application Tracker (Project 06)

All "Actual output" values below come from really running the submitted `main.cpp`
(compiled with `g++ -std=c++11`) on the input files in `inputs/`.
Raw outputs are saved in `actual_outputs/`.

## How to run

```bash
cd Tests
./run_tests.sh ../Source_Code/main.cpp      # Linux / macOS / Git Bash / WSL
```
Manual run (any OS, e.g. Windows):
```
scholarship.exe < inputs\T01_normal_insert_search.txt
```
Every input file ends with `0` (Exit). Each run has a 3-second timeout in `run_tests.sh`.

## Menu numbers used in the inputs

| # | Operation | # | Operation |
|---|---|---|---|
| 1 | Insert student (id, name, gpa) | 11 | Sort by id descending |
| 2 | Delete student (id) | 12 | Search BST (id) |
| 3 | Search student (id) – linked list | 13 | BST preorder |
| 4 | Display all (linked list) | 14 | Display queue |
| 5 | Update status (accepted / rejected) | 15 | Next student in queue |
| 6 | Review history (stack) | 16 | Queue size |
| 7 | BST inorder (ID ascending) | 17 | Latest stack action (peek) |
| 8 / 9 | Sort by GPA desc / asc | 18 | Delete last stack action (pop) |
| 10 | Sort by id ascending | 19 | Stack size |

## 1. Normal operation  (`T01_normal_insert_search.txt`)

| ID | Input | Expected | Actual | Outcome |
|---|---|---|---|---|
| T01 | `1` → id 101, "Ahmed Ali", gpa 3.5; `3` → 101; `4` | "element inserted", size becomes 1; search and display show the record with status `pending` | "element inserted", size 1, record shown: Ahmed Ali, pending, 3.5 | PASS |

## 2. Empty structures  (`T02_empty_structures.txt`)

| ID | Input (on empty system) | Expected | Actual | Outcome |
|---|---|---|---|---|
| T02a | `2` delete id 5 | safe message, no crash | "list is empty" | PASS |
| T02b | `3` search id 5 | safe message | "it is empty" | PASS |
| T02c | `4` display all | safe message | "it is empty" | PASS |
| T02d | `5` accepted (queue empty) | no change, message | "queue is empty" | PASS |
| T02e | `6` history / `17` peek / `18` pop | stack-empty message | "stack is empty" (x3) | PASS |
| T02f | `7` inorder / `13` preorder | tree-empty message | "bst is empty" (x2) | PASS |
| T02g | `14` display queue / `15` next | queue-empty message | "queue is empty" (x2) | PASS |
| T02h | `16` / `19` sizes | 0 | "queue size 0" / "stack size 0" | PASS |
| T02i | `12` BST search id 5 | not-found message | "id not exist" | PASS |
| T02j | `8` / `10` sort | safe message | "no scholarship applications found." / "No scholarship applications found." | PASS |

## 3. Invalid data  (`T03_invalid_data.txt`, `T09_...`, `T10_...`, `T11_...`)

Setup for T03: record 101 / Ahmed / 3.5 is inserted first.

| ID | Input | Expected | Actual | Outcome |
|---|---|---|---|---|
| T03a | Insert duplicate id 101 | rejected, no second record | "iD is not available use another iD" | PASS |
| T03b | Insert id -5 | rejected | "invalid id" | PASS |
| T03c | Insert id 0 | rejected | "invalid id" | PASS |
| T03d | Insert id 102, gpa 4.5 | rejected (gpa must be 0–4) | "invalid gpa" | PASS |
| T03e | Search id 999 (list) | not-found message | "id not exit" (typo, message shown) | PASS |
| T03f | BST search id 999 | not-found message | "id not exist" | PASS |
| T03g | Delete id 999 | not-found message | "id not exit" printed without newline (cosmetic) | PASS |
| T03h | Update status `maybe` | rejected | "invalid status" | PASS |
| T03i | Menu choice 99 | message, menu continues | "invalid num", menu shown again, program continues | PASS |
| T09 | Menu `77`, then `-1` | message each time, menu continues | "invalid num" x2, then exit on `0` | PASS |
| T10 | Menu input `abc` (letters) | "invalid num", menu shown again | prints "invalid num" then the program **exits** (failed read sets `num` to 0) | **FAIL** |
| T11 | Insert, id typed as `abc` | "invalid input", ask again | "invalid id", then endless loop of "invalid num" (stream stays in fail state) – killed by timeout | **FAIL** |

Fix for T10 / T11: after a failed `cin >>` call `cin.clear()` and `cin.ignore(...)`.
The corrected file `scholarship_tracker.cpp` does this and was re-tested: T10 prints "invalid num" and continues; T11 prints "invalid input, enter a number", asks again and inserts the record. Both PASS there.

## 4. Boundary and single item  (`T04_single_element.txt`, `T06_delete_consistency.txt`)

| ID | Input | Expected | Actual | Outcome |
|---|---|---|---|---|
| T04a | Insert 1 record (id 50); `8`,`9`,`10`,`11` | "already sorted" message, record unchanged | "only one scholarship application (already sorted)." x4, record unchanged | PASS |
| T04b | `7` inorder and `13` preorder with root-only BST | only id 50 printed | id 50 printed in both | PASS |
| T04c | Delete id 50 (only element) then `4`, `7`, `14` | size 0, all structures empty | "delete done", size 0, "it is empty", "bst is empty", "queue is empty" | PASS |
| T06a | Insert ids 50,30,70,20,40; `13` preorder | 50, 30, 20, 40, 70 | 50, 30, 20, 40, 70 | PASS |
| T06b | Delete id 50 (list head, BST root with two children) | list head moves on; BST root replaced by inorder successor 70 | list starts 30,70,20,40; preorder 70,30,20,40 | PASS |
| T06c | Delete id 70 (middle node), then id 40 (last node) | size 2; queue becomes 30,20 | size 2; queue 30, 20; queue size 2 | PASS |
| T06d | Delete id 12345 (missing) then `7` | not-found message; inorder unchanged | "id not exit"; inorder shows 20, 30 | PASS |

## 5. Integration  (`T05_integration_workflow.txt`, `T08_process_edge_cases.txt`)

Follow application records through **Linked List → Queue → BST → Stack**.

| ID | Input | Expected | Actual | Outcome |
|---|---|---|---|---|
| T05a | Insert 30 (Carl), 10 (Anna), 20 (Bob) | each insert goes to list, BST and queue (FIFO order 30,10,20) | queue shows 30, 10, 20; next = 30; queue size 3 | PASS |
| T05b | `5` accepted, then `5` rejected | front of queue processed first: 30 → accepted, 10 → rejected | list: 30 accepted, 10 rejected, 20 pending | PASS |
| T05c | `12` BST search id 10 | BST status synchronized with list | status `rejected` | PASS |
| T05d | `6`, `17`, `19` | LIFO: latest action (id 10 rejected) on top, size 2 | history: 10 rejected, then 30 accepted; peek = 10; stack size 2 | PASS |
| T05e | `14`, `16` after processing | processed ids removed from queue | queue shows only 20; queue size 1 | PASS |
| T05f | `18` pop, `19`, `6` | last action removed, size 1 | "application id 10 removed action rejected"; size 1; history shows 30 only | PASS |
| T08a | Insert id 1, `5` accepted, `5` accepted again | second update has nothing left to process | second call: "queue is empty" | PASS |
| T08b | Insert id 2, delete id 2, then `5` rejected, `14` | deleted record also removed from queue | "queue is empty" for both | PASS |

Design note: popping the stack (`18`) removes the history entry only; it does **not** revert the student's status (the stack is a review log, not an undo).

## 6. Algorithm and complexity  (`T07_sorting.txt`)

Algorithm: **Bubble Sort** on the linked list (swaps node data). Records inserted: (3, C, 2.0), (1, A, 3.9), (2, B, 3.0).

| ID | Input | Expected order | Actual order | Outcome |
|---|---|---|---|---|
| T07a | `8` GPA descending | A 3.9, B 3.0, C 2.0 | A, B, C | PASS |
| T07b | `9` GPA ascending | C, B, A | C, B, A | PASS |
| T07c | `10` id ascending | 1, 2, 3 | 1, 2, 3 | PASS |
| T07d | `11` id descending | 3, 2, 1 | 3, 2, 1 | PASS |

| Operation | Time | Why |
|---|---|---|
| Bubble sort (list) | O(n²) worst/average, O(n) best | nested passes; stops when no swap happens |
| List insert (duplicate check + append) | O(n) | walks the list |
| List search / delete | O(n) | sequential scan |
| Queue enqueue / dequeue / peek | O(1) | head and tail pointers |
| Queue remove by id | O(n) | scan to find the node |
| Stack push / pop / peek | O(1) | operates on the top only |
| BST insert / search / delete | O(h): average O(log n), worst O(n) | tree is not balanced |
| BST inorder / preorder | O(n) | visits every node |

Realistic limitation: the BST is not self-balancing, so inserting ids in sorted order degrades it to a linked list (O(n)). An AVL tree would fix this.

## Summary

| Result | Count |
|---|---|
| PASS | all tests except T10 and T11 |
| FAIL | T10 (exits on non-numeric menu input), T11 (infinite loop on non-numeric id) – fixed in `scholarship_tracker.cpp` |
