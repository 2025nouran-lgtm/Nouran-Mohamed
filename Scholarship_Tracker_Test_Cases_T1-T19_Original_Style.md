# CS212 – Test Cases: Scholarship Application Tracker (Project 06)

## Purpose
This document contains 19 test cases, named **T1 through T19**, corresponding to the 19 menu operations in the submitted C++ code.

**Important:** The submitted C++ code is not changed. The test cases below are written to test its existing functions and menu options.

## How to run
Compile the submitted source code using C++11:

```bash
g++ -std=c++11 main.cpp -o scholarship
```

Run the program and enter the input shown for each test case. Each test case ends with `0` to exit.

## Menu operations covered

| Test Case | Menu Option | Operation |
|---|---:|---|
| T1 | 1 | Insert student |
| T2 | 2 | Delete student |
| T3 | 3 | Search student in linked list |
| T4 | 4 | Display all students |
| T5 | 5 | Update student status |
| T6 | 6 | Display review history (stack) |
| T7 | 7 | Display BST inorder (ID ascending) |
| T8 | 8 | Sort by GPA descending |
| T9 | 9 | Sort by GPA ascending |
| T10 | 10 | Sort by ID ascending |
| T11 | 11 | Sort by ID descending |
| T12 | 12 | Search BST |
| T13 | 13 | Display BST preorder |
| T14 | 14 | Display queue |
| T15 | 15 | Display next student in queue |
| T16 | 16 | Display queue size |
| T17 | 17 | Display latest stack action |
| T18 | 18 | Delete last stack action (pop) |
| T19 | 19 | Display stack size |

---

## T1 – Insert Student

**Objective:** Verify that a student record can be inserted.

**Input:**
```text
1
101
Ahmed Ali
3.5
0
```

**Expected result:**
- The program displays `element inserted`.
- The student is added with ID `101`, name `Ahmed Ali`, GPA `3.5`, and initial status `pending`.
- The student count becomes 1.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T2 – Delete Student

**Objective:** Verify that an existing student can be deleted.

**Input:**
```text
1
101
Ahmed Ali
3.5
2
101
4
0
```

**Expected result:**
- The student is inserted successfully.
- The program displays `delete done`.
- Displaying all students afterward shows `it is empty`.
- The student is also removed from the BST and queue.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T3 – Search Student (Linked List)

**Objective:** Verify searching for an existing student in the linked list.

**Input:**
```text
1
101
Ahmed Ali
3.5
3
101
0
```

**Expected result:**
- The search displays ID `101`, name `Ahmed Ali`, status `pending`, and GPA `3.5`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T4 – Display All Students

**Objective:** Verify that all inserted student records are displayed.

**Input:**
```text
1
101
Ahmed Ali
3.5
1
102
Mona Samir
3.8
4
0
```

**Expected result:**
- The program displays both records.
- Both records initially have status `pending`.
- The displayed data includes each student's ID, name, status, and GPA.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T5 – Update Student Status

**Objective:** Verify processing the first student in the queue and updating the student's status.

**Input:**
```text
1
101
Ahmed Ali
3.5
5
accepted
4
0
```

**Expected result:**
- The first queued student (ID `101`) is processed.
- The program displays `status updated successfully`.
- The student's status changes from `pending` to `accepted`.
- The action is added to the review-history stack and the student is removed from the queue.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T6 – Display Review History (Stack)

**Objective:** Verify that processed actions are stored and displayed in the stack.

**Input:**
```text
1
101
Ahmed Ali
3.5
5
accepted
6
0
```

**Expected result:**
- The program displays the review action history.
- The history contains application ID `101` and action `accepted`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T7 – Display BST Inorder

**Objective:** Verify that inorder traversal displays student IDs in ascending order.

**Input:**
```text
1
30
Carl
2.0
1
10
Anna
3.9
1
20
Bob
3.0
7
0
```

**Expected result:**
- The BST inorder traversal displays IDs in ascending order: `10`, `20`, `30`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T8 – Sort by GPA Descending

**Objective:** Verify sorting the linked list by GPA from highest to lowest.

**Input:**
```text
1
30
Carl
2.0
1
10
Anna
3.9
1
20
Bob
3.0
8
0
```

**Expected result:**
- The program displays `scholarship applications sorted by gpa successfully.`
- The displayed order is Anna (3.9), Bob (3.0), then Carl (2.0).

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T9 – Sort by GPA Ascending

**Objective:** Verify sorting the linked list by GPA from lowest to highest.

**Input:**
```text
1
30
Carl
2.0
1
10
Anna
3.9
1
20
Bob
3.0
9
0
```

**Expected result:**
- The program displays `scholarship applications sorted by gpa successfully.`
- The displayed order is Carl (2.0), Bob (3.0), then Anna (3.9).

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T10 – Sort by ID Ascending

**Objective:** Verify sorting the linked list by student ID from lowest to highest.

**Input:**
```text
1
30
Carl
2.0
1
10
Anna
3.9
1
20
Bob
3.0
10
0
```

**Expected result:**
- The program displays `scholarship applications sorted by id successfully.`
- The displayed ID order is `10`, `20`, `30`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T11 – Sort by ID Descending

**Objective:** Verify sorting the linked list by student ID from highest to lowest.

**Input:**
```text
1
30
Carl
2.0
1
10
Anna
3.9
1
20
Bob
3.0
11
0
```

**Expected result:**
- The program displays `scholarship applications sorted by id successfully.`
- The displayed ID order is `30`, `20`, `10`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T12 – Search BST

**Objective:** Verify searching for an existing student in the Binary Search Tree.

**Input:**
```text
1
101
Ahmed Ali
3.5
12
101
0
```

**Expected result:**
- The BST search displays the record with ID `101`, name `Ahmed Ali`, GPA `3.5`, and status `pending`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T13 – Display BST Preorder

**Objective:** Verify preorder traversal of the Binary Search Tree.

**Input:**
```text
1
50
Root
3.0
1
30
Left
3.2
1
70
Right
3.8
13
0
```

**Expected result:**
- The preorder traversal displays the root first, followed by the left subtree and then the right subtree.
- The expected ID order is `50`, `30`, `70`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T14 – Display Queue

**Objective:** Verify that the queue displays inserted student IDs in FIFO order.

**Input:**
```text
1
30
Carl
2.0
1
10
Anna
3.9
1
20
Bob
3.0
14
0
```

**Expected result:**
- The program displays `queue elements`.
- The queue IDs appear in insertion order: `30`, `10`, `20`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T15 – Display Next Student in Queue

**Objective:** Verify that the next student shown is the student at the front of the queue.

**Input:**
```text
1
30
Carl
2.0
1
10
Anna
3.9
15
0
```

**Expected result:**
- The program displays `next application id 30`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T16 – Display Queue Size

**Objective:** Verify that the queue size is displayed correctly.

**Input:**
```text
1
30
Carl
2.0
1
10
Anna
3.9
16
0
```

**Expected result:**
- The program displays `queue size 2`.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T17 – Display Latest Stack Action (Peek)

**Objective:** Verify that the most recently added review action is displayed.

**Input:**
```text
1
101
Ahmed Ali
3.5
5
accepted
1
102
Mona Samir
3.8
5
rejected
17
0
```

**Expected result:**
- The latest action displayed is for application ID `102`.
- The action displayed is `rejected`.
- The stack is not modified by the peek operation.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T18 – Delete Last Stack Action (Pop)

**Objective:** Verify that the latest review action can be removed from the stack.

**Input:**
```text
1
101
Ahmed Ali
3.5
5
accepted
1
102
Mona Samir
3.8
5
rejected
18
17
19
0
```

**Expected result:**
- The program removes the latest stack action and displays its application ID and action.
- The subsequent peek displays the remaining latest action: application ID `101`, action `accepted`.
- The stack size becomes 1.
- Popping the stack history does not revert the student's status.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN

## T19 – Display Stack Size

**Objective:** Verify that the number of review actions stored in the stack is displayed correctly.

**Input:**
```text
1
101
Ahmed Ali
3.5
5
accepted
1
102
Mona Samir
3.8
5
rejected
19
0
```

**Expected result:**
- The program displays `stack size 2`.

---

## Notes about the submitted code

- These test cases are based on the menu options and functions in the submitted source code.
- The code itself is intentionally left unchanged.
- The test inputs use numeric values for menu choices, IDs, and GPA fields.
- The code accepts GPA values from 0 to 4 and requires student IDs greater than 0.
- A newly inserted student starts with status `pending`.
- Status processing accepts only `accepted` or `rejected`.
- The queue follows FIFO order, while the review-history stack follows LIFO order.
- The program's non-numeric input handling is not covered by the 19 main operation test cases; the submitted code does not clear the input stream after a failed numeric read.

**Actual result:** To be recorded after running this test case on the submitted C++ code.

**Status:** NOT RUN


## Execution note

The Actual result and Status fields are intentionally left as NOT RUN until the program is executed and its real output is observed. This avoids claiming that a test passed without running it. The submitted C++ source code has not been changed.
