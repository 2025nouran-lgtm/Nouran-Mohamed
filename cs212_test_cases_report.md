# CS212 – Comprehensive Test Cases Report: Scholarship Application Tracker (Idea 06)

**Course:** CS212 Data Structures (Practical Part)  
**Section:** CRN 7204 + 7205 | **Team ID / Number:** 6  
**Source File:** `ConsoleApplication17.cpp`  

---

## 1. Complete Menu Operations Test Matrix (Options 1 – 19 & 0)

All test results below are extracted directly from the actual console execution screenshots (`Screenshots 3.pdf`), verifying every option from `1` to `19` plus `0`.

| Option | Operation Name | Actual Test Input (From Screenshots) | Actual Console Output | Memory & Data Structure Explanation |
| :--- | :--- | :--- | :--- | :--- |
| **1** | **Insert Student** | ID: `200067315` (`Ahmed Ramy`, GPA: `2`), ID: `200079226` (`Ashraf Wael`, GPA: `1.8`), ID: `200069226` (`Nouran Mohamed`, GPA: `3.8`) | `element inserted` and `size students` increments | Validates ID and GPA, appends the record to the **Singly Linked List** with default status `"pending"`, inserts the node into the **BST** ordered by ID, and enqueues the ID into the FIFO **Queue**. |
| **2** | **Delete Student** | Delete ID `20` (from populated list) / Delete ID `200079226` (on empty list) | `delete done` (when found) / `list is empty` (when empty) | Unlinks the student node from the **Linked List**, removes the key from the **BST** via `deletenode()`, and removes the ID from the **Queue** via `remove_equeue()` to keep all structures synchronized. |
| **3** | **Search Student** | Search ID `200069226` (exists) / Search ID `20` (missing) | Prints all 4 fields (`iD`, `name`, `status`, `gpa`) / prints `id not exit` | Performs a sequential linear traversal of the **Singly Linked List** starting from `head` until the matching ID is found or `nullptr` is reached. |
| **4** | **Display All Students** | Option `4` with stored students (`lili`, `yuyu`, `sere` or `Nouran`, `Ahmed`) | Displays all student records in Linked List order | Traverses the **Singly Linked List** from `head` to `nullptr`, printing `iD`, `name`, `status`, and `gpa` for every registered applicant. |
| **5** | **Update Status** | Option `5` → `accepted` (executed twice for `200067315` then `200069226`) | `reviewaction added successfully`, `deleted from queue...`, `status updated successfully` | Peeks the front ID from the **Queue**, updates its status in both the **Linked List** and **BST**, pushes the decision onto the **Stack**, and dequeues the ID (`Dequeue()`). |
| **6** | **Display Review History** | Option `6` after processing two applications | Prints `200067315 \| accepted` first, then `200069226 \| accepted` | Traverses the **LIFO Stack** (`stack_list`) from `top` downward, displaying the administrative audit trail from newest to oldest. |
| **7** | **Display ID ascending order** | Option `7` | Prints `200067315` (`Ahmed Ramy`) then `200069226` (`Nouran Mohamed`) | Executes an **Inorder Traversal** (`Left → Root → Right`) of the **BST**, naturally outputting all student records sorted in ascending order of their unique IDs. |
| **8** | **Sort by gpa descending** | Option `8` | `scholarship applications sorted by gpa successfully.` → `3.8` then `2` | Runs an in-place **Bubble Sort** on the **Linked List** swapping adjacent node data from highest GPA to lowest GPA, then displays the ranked list. |
| **9** | **Sort by gpa ascending** | Option `9` | `scholarship applications sorted by gpa successfully.` → `2` then `3.8` | Sorts the **Linked List** from lowest GPA to highest GPA using adjacent data swaps and automatically displays the updated order. |
| **10** | **Sort by id ascending** | Option `10` | `scholarship applications sorted by id successfully.` → `200067315` then `200069226` | Sorts the **Linked List** nodes in-place from lowest student ID to highest student ID and prints the result. |
| **11** | **Sort by id descending** | Option `11` | `scholarship applications sorted by id successfully.` → `200069226` then `200067315` | Sorts the **Linked List** nodes in-place from highest student ID to lowest student ID and prints the result. |
| **12** | **Search bst** | Search ID `200069226` (exists) / Search ID `99` (missing) | Prints `Nouran Mohamed` record / prints `id not exist` | Performs a recursive hierarchical lookup inside the **BST** (`bst::search`), comparing keys against `root->id` to locate the node. |
| **13** | **Display bst preorder** | Option `13` (on tree `200069226`, `200067315` and tree `10`, `30`, `40`) | Prints root first (`200069226` then `200067315`; or `10`, `30`, `40`) | Performs a **Preorder Traversal** (`Root → Left → Right`) of the **BST**, exposing the internal parent-child structure of the tree. |
| **14** | **Display queue** | Option `14` after all pending applicants were processed | `queue is empty` | Traverses the **FIFO Queue** from `front` to `rear`. Since all applicants were dequeued in Option `5`, it safely reports an empty queue. |
| **15** | **Display next student in queue** | Option `15` when queue is empty | `queue is empty` | Calls `q.peek()` to inspect `front->data` without dequeuing; displays the next applicant ID when non-empty or `queue is empty` when empty. |
| **16** | **Display queue size** | Option `16` when queue is empty | `queue size 0` | Returns the integer counter `count` maintained inside `class queue`, representing the exact number of pending applications. |
| **17** | **Display latest stack action** | Option `17` | `latest review action: application id: 200067315 action: accepted` | Calls `s.peek()` to inspect the topmost node of the **LIFO Stack** without removing it from the review history. |
| **18** | **Delete last stack action** | Option `18` | `application id 200067315 removed action accepted` and `pop completed successfully` | Calls `s.pop()` to remove and deallocate the topmost `stack_node` and decrement `stackSize` (without reverting the student's status in the list/BST). |
| **19** | **Display stack size** | Option `19` after executing `pop()` | `stack size 1` | Returns `s.Size()`, showing the remaining count of logged review actions in the **Stack**. |
| **0** | **Exit** | Option `0` (or stream fail on `Aa`) | Prints `exit` and terminates with code `0` | Terminates the `do-while (num != 0)` menu loop and invokes `~applicationlist()` to free all dynamically allocated Linked List nodes. |

---

## 2. Validation, Empty-State & Edge-Case Explanations

* **Duplicate Student ID Rejection:** When attempting to insert ID `10` (`rere`, GPA `2.9`) while ID `10` is already registered, `insert_student()` detects the duplicate key during traversal, prints `iD is not available use another iD`, and keeps `size students: 1`.
* **Out-of-Range GPA Rejection:** When inserting student `dede` (ID `20`) with GPA `5` (above `4.0`) or `-1` (below `0.0`), the validation check `if (g < 0 || g > 4)` rejects the entry and prints `invalid gpa` without modifying any structure.
* **Empty Data Structure Guards:**
  * Selecting Option `4` (Display All) on an empty list prints `it is empty` without dereferencing `nullptr`.
  * Selecting Option `5` (Update Status) when no pending applications remain prints `queue is empty`.
  * Selecting Option `8` (Sort by GPA) on an empty list prints `no scholarship applications found.` followed by `it is empty`.
* **Out-of-Range Menu Number (`99`):** Entering `99` triggers the `default:` case in `switch(num)`, prints `invalid num`, and redisplays the 20-option menu so execution continues normally.
* **Non-Numeric Menu Input (`Aa`):** Entering letters (`Aa`) at `cin >> num` places the input stream in a fail state and sets `num = 0`. The program prints `invalid num` and then exits immediately because the loop condition `while (num != 0)` evaluates to false.