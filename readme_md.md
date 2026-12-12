# Scholarship Application Tracker (CS212 - Data Structures)

**University:** Misr University for Science & Technology (MUST)  
**College:** College of Information Technology  
**Course:** CS212 – Data Structures (Fall 2026–2027)  
**Project Idea #06:** Scholarship Application Tracker  

---

## 1. Project Overview
The **Scholarship Application Tracker** is a menu-driven C++ console application designed to manage, review, and track student scholarship applications. All core data structures and sorting/searching algorithms are implemented **manually from scratch** without using standard C++ STL containers (`std::stack`, `std::queue`, `std::list`, `std::map`, etc.).

### Integrated Data Structures & Algorithms
* **Singly Linked List (`applicationlist`):** Stores the complete student application records (`ID`, `Name`, `GPA`, `Status`) and supports insertion, deletion, linear search, traversal, and in-place sorting.
* **Queue - FIFO (`queue`):** Manages pending applications awaiting assessment in strict First-In, First-Out order.
* **Stack - LIFO (`stack_list`):** Logs review decisions (`accepted` / `rejected`) in Last-In, First-Out order to maintain a review action history and inspect/undo recent actions.
* **Binary Search Tree (`bst`):** Provides fast lookup by unique Student ID, maintains index consistency upon updates/deletions, and supports `Inorder` (sorted by ID), `Preorder`, and `Postorder` traversals.
* **Sorting Algorithm (Bubble Sort):** Explicitly implemented on the Linked List to sort scholarship applications by **GPA** (ascending/descending) or by **Student ID** (ascending/descending).

---

## 2. Repository / Folder Structure
Following the official CS212 submission guidelines:
```text
CS212_Scholarship_Application_Tracker/
├── README.md                  # Compilation, execution, and project overview
├── Source_Code/
│   └── main.cpp               # Complete C++ source code
├── Report/
│   └── project_report.pdf     # Mandatory 10-section team report
├── Screenshots/               # Annotated execution & test screenshots
└── Tests/
    └── test_cases.txt         # Sample inputs and test scenarios
```

---

## 3. Prerequisites
To compile and run this project, you need a C++ compiler supporting **C++11 or later**:
* **GCC / G++** (MinGW on Windows, or standard `g++` on Linux/macOS)
* **Visual Studio** (MSVC) or **Code::Blocks** / **CLion** / **VS Code**

---

## 4. How to Compile and Run

### Option A: Using Terminal / Command Prompt (`g++`)
1. Open your terminal and navigate to the `Source_Code` directory:
   ```bash
   cd Source_Code
   ```
2. Compile the source code:
   ```bash
   g++ -std=c++11 -Wall main.cpp -o scholarship_tracker
   ```
3. Run the executable:
   * **Windows:**
     ```bash
     scholarship_tracker.exe
     ```
   * **Linux / macOS:**
     ```bash
     ./scholarship_tracker
     ```

### Option B: Using an IDE (Visual Studio / Code::Blocks / Dev-C++)
1. Open `Source_Code/main.cpp` in your IDE.
2. Build the project (`F7` or `Ctrl + Shift + B`).
3. Run the console application (`Ctrl + F5`).

---

## 5. Application Menu & Features
When launched, the program displays an interactive console menu with the current total number of applications:

| Option | Operation | Underlying Data Structure / Algorithm |
| :--- | :--- | :--- |
| **1** | Insert Student Application | Linked List + BST + Queue (Synchronized) |
| **2** | Delete Student Application | Linked List + BST + Queue (Synchronized) |
| **3** | Search Student by ID | Linked List (Linear Search) |
| **4** | Display All Applications | Linked List Traversal |
| **5** | Process Next Pending Application | Queue (`dequeue`) $\rightarrow$ Linked List & BST Update $\rightarrow$ Stack (`push`) |
| **6** | Display Review History | Stack Traversal (LIFO) |
| **7** | Display Applications Sorted by ID | BST Inorder Traversal |
| **8 / 9** | Sort by GPA (Descending / Ascending) | Linked List Bubble Sort |
| **10 / 11** | Sort by ID (Ascending / Descending) | Linked List Bubble Sort |
| **12** | Fast Lookup by Student ID | Binary Search Tree (`search`) |
| **13** | Display BST Structure | BST Preorder Traversal |
| **14–16** | View Pending Queue / Peek Front / Size | Queue Operations |
| **17–19** | Peek Latest Action / Pop Action / Stack Size | Stack Operations |
| **0** | Exit Application | Safe Exit & Memory Cleanup |

---

## 6. Sample End-to-End Test Workflow
To verify full integration across all four data structures:
1. **Insert Records (Option 1):** Add 3 students with unique IDs (e.g., `102`, `101`, `103`) and GPAs between `0.0` and `4.0`. Notice all 3 enter the **Linked List**, **BST**, and **Pending Queue** with status `"pending"`.
2. **Inspect Queue & BST (Options 14 & 7):** View the FIFO waiting order in the Queue (`102 -> 101 -> 103`) and sorted ID order via BST Inorder traversal (`101, 102, 103`).
3. **Process Application (Option 5):** Process the front applicant (`102`) with status `accepted`. The record updates in both the **Linked List** and **BST**, is removed from the **Queue**, and is pushed onto the **Review History Stack**.
4. **Rank Applicants (Option 8):** Run Bubble Sort by GPA (Descending) to view top candidates first.
5. **Verify History & Lookup (Options 6 & 12):** Check the latest action in the Stack and search ID `102` in the BST to confirm synchronized status.

---

## 7. Team Information
* **Registered Practical Section:** `[1]`
* **Team Members:**
  1.[ Abdelrahman Hosny`] –[ `200067315`]
  2. `[Logiana Hany]` – `[200065804]`
  3. `[Maryam Ibrahim]` – `[200068526]`
  4. `[Malak Said]` – `[200078986]`
  5. `[Menna Allah Ahmed]` – `[200069115]`
  6. `[Nouran Mohamed]` – `[200069226]`