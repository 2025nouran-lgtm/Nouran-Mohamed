#include <iostream>
#include <string>
using namespace std;
struct nodebst {
	int id;
	string name, status;
	double gpa;
	nodebst* left, * right;
};

class bst {
public:
	nodebst* insert(nodebst* root, int id, string name, double gpa, string status) {
		if (root == NULL) {
			nodebst* newnode = new nodebst;
			newnode->id = id;
			newnode->name = name;
			newnode->gpa = gpa;
			newnode->status = status;
			newnode->left = newnode->right = NULL;
			return newnode;
		}

		if (id < root->id)
			root->left = insert(root->left, id, name, gpa, status);
		else if (id > root->id)
			root->right = insert(root->right, id, name, gpa, status);
		else
			cout << "duplicate id" << endl;

		return root;
	}

	nodebst* search(nodebst* root, int id) {
		if (root == NULL || root->id == id)
			return root;

		if (id < root->id)
			return search(root->left, id);

		return search(root->right, id);
	}
	void update_Status_bst(nodebst* root,int id,string newStatus) {
		nodebst* temp = search(root, id);
		if (temp == NULL) {
			cout << "id not exist" << endl;
			return;
		}
		temp->status = newStatus;
	}
	void display(nodebst* root) {
		if (root != NULL) {
			cout << "id " << root->id << endl;
			cout << "name " << root->name << endl;
			cout << "gpa " << root->gpa << endl;
			cout << "status " << root->status << endl;
		}
	}

	void inorder(nodebst* root) {
		if (root == NULL)
			return;
		inorder(root->left);
		display(root);
		inorder(root->right);
	}

	void preorder(nodebst* root) {
		if (root == NULL)
			return;
		display(root);
		preorder(root->left);
		preorder(root->right);
	}

	void postorder(nodebst* root) {
		if (root == NULL)
			return;
		postorder(root->left);
		postorder(root->right);
		display(root);
	}

	nodebst* findmin(nodebst* root) {
		if (root == NULL || root->left == NULL)
			return root;
		return findmin(root->left);
	}

	nodebst* deletenode(nodebst* root, int id) {
		if (root == NULL)
			return NULL;

		if (id < root->id)
			root->left = deletenode(root->left, id);
		else if (id > root->id)
			root->right = deletenode(root->right, id);
		else {
			if (root->left == NULL) {
				nodebst* temp = root->right;
				delete root;
				return temp;
			}

			if (root->right == NULL) {
				nodebst* temp = root->left;
				delete root;
				return temp;
			}

			nodebst* temp = findmin(root->right);

			root->id = temp->id;
			root->name = temp->name;
			root->gpa = temp->gpa;
			root->status = temp->status;

			root->right = deletenode(root->right, temp->id);
		}

		return root;
	}
};
struct queuenode {
	int data;
	queuenode* next;
};
class queue {

private:
	queuenode* front;
	queuenode* rear;
	int count;

public:
	queue() {
		front = NULL;
		rear = NULL;
		count = 0;

	}

	bool isEmpty() {

		return front == NULL;
	}

	void Enqueue(int value) {
		queuenode* newnode = new queuenode;

		newnode->data = value;
		newnode->next = NULL;

		if (isEmpty()) {
			front = rear = newnode;
		}
		else {
			rear->next = newnode;
			rear = newnode;

		}
		count++;
		cout << "element inserted" << endl;

	}
	void Dequeue() {

		if (isEmpty()) {
			cout << "Queue is empty" << endl;
			return;

		}
		queuenode* temp = front;
		cout << "deleted from queue" << front->data << endl;
		front = front->next;

		if (front == NULL) {
			rear = NULL;
		}

		delete temp;
		count--;

	}

	void remove_equeue(int value) {
		if (isEmpty()) {
			return;
		}
		queuenode* temp = front;
		queuenode* prev = NULL;
		while (temp != NULL && temp->data != value) {
			prev = temp;
			temp = temp->next;
		}
		if (temp == NULL) {
			return;
		}
		if (temp == front) {
			front = front->next;
		}
		else {
			prev->next = temp->next;
		}
		if (temp == rear) {
			rear = prev;
		}
		delete temp;
		count--;
	}
	int peek() {
		if (isEmpty()) {
			cout << "Queue is empty" << endl;
			return -1;
		}
		return front->data;

	}

	int size() {
		return count;
	}

	void display() {
		if (isEmpty()) {
			cout << "queue is empty" << endl;
			return;
		}
		queuenode* temp = front;
		cout << "queue elements" << endl;
		while (temp != NULL) {
			cout << temp->data << endl;
			temp = temp->next;

		}
		cout << endl;

	}
};
 struct reviewaction {
	int applicationid;
	string action;
};

 struct stack_node {
    
	 reviewaction data;
	 stack_node* next;
 };
 class stack_list {
 private:
	 stack_node* top;
	 int stackSize;

 public:
	 stack_list() {
		 top = nullptr;
		 stackSize = 0;
	 }

	 bool isEmpty() {
		 return top == nullptr;
	 }

	 void push(int id, string action) {
		 stack_node* newnode = new stack_node;
		 newnode->data.applicationid = id;
		 newnode->data.action = action;
		 newnode->next = top;
		 top = newnode;
		 stackSize++;
		 cout << "reviewaction added successfully" << endl;
	 }

	 void pop() {
		 if (isEmpty()) {
			 cout << "stack is empty" << endl;
			 return;
		 }
		 stack_node* temp = top;
		 cout << "application id " << temp->data.applicationid << " removed action " << temp->data.action << endl;
		 top = top->next;
		 delete temp;
		 stackSize--;
		 cout << "pop completed successfully" << endl;
	 }

	 void peek() {
		 if (isEmpty()) {
			 cout << "stack is empty" << endl;
			 return;
		 }
		 cout << "latest review action:" << endl;
		 cout << "application id: " << top->data.applicationid << endl;
		 cout << "action: " << top->data.action << endl;
	 }

	 int Size() {
		 return stackSize;
	 }

	 void display_stack() {
		 if (isEmpty()) {
			 cout << "stack is empty" << endl;
			 return;
		 }
		 stack_node* temp = top;
		 cout << "review action history" << endl;
		 while (temp != nullptr) {
			 cout << "application id: " << temp->data.applicationid << " | action: " << temp->data.action << endl;
			 temp = temp->next;
		 }
	 }
 };

	class applicationlist {
	private:
		struct  node {
			int id;
			string name;
			string status;
			double gpa;
			node* next;
		};
		node* head;
		int count;
		queue q;
		bst b;
		nodebst* root;
		stack_list s;
	public:
		applicationlist() {
			head = nullptr;
			root = nullptr;
			count = 0;
		}
		void insert_student(string n, string st, int i, double g) {
			if (i <= 0) {
				cout << "invalid id" << endl;
				return;
			}
			if (g < 0 || g > 4) {
				cout << "invalid gpa" << endl;
				return;
			}
			node* temp = head;
			while (temp != nullptr) {
				if (temp->id == i) {
					cout << "iD is not available use another iD" << endl;
					return;
				}

				temp = temp->next;
			}
			node* newnode = new node;
			newnode->id = i;
			newnode->name = n;
			newnode->status = st;
			newnode->gpa = g;
			newnode->next = nullptr;
			if (head == nullptr) {
				head = newnode;
			}
			else {
				node* temp = head;
				while (temp->next != nullptr) {
					temp = temp->next;
				}
				temp->next = newnode;
			}
			root = b.insert(root, i, n, g, st);
			q.Enqueue(i);
			count++;
		}
		void delete_student(int i) {
			if (head == nullptr) {
				cout << "list is empty" << endl;
				return;
			}
			if (head->id == i) {
				node* temp = head;
				head = head->next;
				root = b.deletenode(root, i);
				q.remove_equeue(i);
				delete temp;
				cout << "delete done" << endl;
				count--;
				return;
			}
			node* temp = head;

			while (temp->next != nullptr && temp->next->id != i) {
				temp = temp->next;
			}

			if (temp->next == nullptr) {
				cout << "id not exit" << endl;
			}
			else {
				node* del = temp->next;
				temp->next = del->next;
				root = b.deletenode(root, i);
				q.remove_equeue(i);
				delete del;
				count--;
				cout << "delete done" << endl;
			}
		}
		void search_student(int i) {
			if (head == nullptr) {
				cout << "it is empty" << endl;
				return;

			}
			node* temp = head;  
			while (temp != nullptr) {
				if (temp->id == i) {

					cout << "iD: " << temp->id << endl;
					cout << "name: " << temp->name << endl;
					cout << "status: " << temp->status << endl;
					cout << "gpa: " << temp->gpa << endl;
					return;
				}

				temp = temp->next;

			}
			cout << "id not exit" << endl;
		}
		
		void process(string newStatus) {

			if (newStatus != "accepted" && newStatus != "rejected") {
				cout << "invalid status" << endl;
				return;
			}

			if (q.isEmpty()) {
				cout << "queue is empty" << endl;
				return;
			}

			int id = q.peek();

			node* temp = head;

			while (temp != nullptr && temp->id != id) {
				temp = temp->next;
			}

			if (temp == nullptr) {
				cout << "id not exist" << endl;
				return;
			}
			if (temp->status != "pending") {
				cout << "student already processed" << endl;
				q.Dequeue();
				return;
			}
			temp->status = newStatus;

			b.update_Status_bst(root, id, newStatus);

			s.push(id, newStatus);

			q.Dequeue();

			cout << "status updated successfully" << endl;
		}
	void display() {

		if (head == nullptr) {
			cout << "it is empty" << endl;
			return;
		}

		node* temp = head;

		while (temp != nullptr) {

			cout << "iD: " << temp->id << endl;
			cout << "name: " << temp->name << endl;
			cout << "status: " << temp->status << endl;
			cout << "gpa: " << temp->gpa << endl;

			temp = temp->next;
		}
	}

	void swapApplicationdata(node* a, node* b) {
		swap(a->id, b->id);
		swap(a->name, b->name);
		swap(a->status, b->status);
		swap(a->gpa, b->gpa);
	}

	void sortapplicationsbygpa(bool descending = true) {
		if (head == nullptr) {
			cout << "no scholarship applications found." << endl;
			return;
		}

		if (head->next == nullptr) {
			cout << "only one scholarship application (already sorted)." << endl;
			return;
		}

		bool swapped;

		do {
			swapped = false;
			node* current = head;

			while (current->next != nullptr) {

				bool shouldSwap = descending
					? (current->gpa < current->next->gpa)
					: (current->gpa > current->next->gpa);

				if (shouldSwap) {
					swapApplicationdata(current, current->next);
					swapped = true;
				}

				current = current->next;
			}

		} while (swapped);

		cout << "scholarship applications sorted by gpa successfully." << endl;
	}

	void sortApplicationById(bool ascending = true) {
		if (head == nullptr) {
			cout << "No scholarship applications found." << endl;
			return;
		}

		if (head->next == nullptr) {
			cout << "only one scholarship application (already sorted)." << endl;
			return;
		}

		bool swapped;

		do {
			swapped = false;
			node* current = head;

			while (current->next != nullptr) {

				bool shouldSwap = ascending? (current->id > current->next->id): (current->id < current->next->id);
				if (shouldSwap) {
					swapApplicationdata(current, current->next);
					swapped = true;
				}

				current = current->next;
			}

		} while (swapped);

		cout << "scholarship applications sorted by id successfully." << endl;
	}

	int size() {
		return count;
	}
	void display_bst() {
		if (root == nullptr) {
			cout << "bst is empty" << endl;
			return;
		}

		b.inorder(root);
	}
	void display_history() {
		s.display_stack();
	}
	void search_bst(int id) {
		nodebst* temp = b.search(root, id);

		if (temp == nullptr) {
			cout << "id not exist" << endl;
			return;
		}

		b.display(temp);
	}
	void display_preorder() {
		if (root == nullptr) {
			cout << "bst is empty" << endl;
			return;
		}

		b.preorder(root);
	}
	void display_next_stu_inqueue() {
		if (q.isEmpty()) {
			cout << "queue is empty" << endl;
			return;
		}

		cout << "next application id " << q.peek() << endl;
	}
	void display_queue() {
		q.display();
	}
	void display_queue_size() {
		cout << "queue size " << q.size() << endl;
	}
	void display_latest_action() {
		s.peek();
	}
	void del_last_action() {
		s.pop();
	}
	void display_stack_size() {
		cout << "stack size " << s.Size() << endl;
	}
	 ~applicationlist() {
		while (head != nullptr) {
			node* temp = head;
			head = head->next;
			delete temp;
		}
	}

};
int main() {

	applicationlist a;

	int num;
	int id;
	string name;
	string status;
	string newStatus;
	double gpa;

	do {
		cout << "Scholarship Application" << endl;
		cout << "size students: " << a.size() << endl;
		cout << "1 Insert Student" << endl;
		cout << "2 Delete Student" << endl;
		cout << "3 Search Student" << endl;
		cout << "4 Display All Students" << endl;
		cout << "5 Update Status" << endl;
		cout << "6 Display Review History" << endl;
		cout << "7 Display ID ascending order" << endl;
		cout << "8 Sort by gpa descending" << endl;
		cout << "9 Sort by gpa ascending" << endl;
		cout << "10 Sort by id ascending" << endl;
		cout << "11 Sort by id descending" << endl;
		cout << "12 Search bst" << endl;
		cout << "13 Display bst preorder" << endl;
		cout << "14 Display queue" << endl;
		cout << "15 Display next student in queue" << endl;
		cout << "16 Display queue size" << endl;
		cout << "17 Display latest stack action" << endl;
		cout << "18 Delete last stack action" << endl;
		cout << "19 Display stack size" << endl;
		cout << "0 Exit" << endl;

		cout << "Enter num" << endl;
		if (!(cin >> num)) {
			cout << "invalid num" << endl;
		}
		else {
			switch (num) {

			case 1:
				status = "pending";
				cout << "enter student id" << endl;
				cin >> id;

				cout << "enter student name" << endl;
				getline(cin >> ws, name);

				cout << "enter student gpa" << endl;
				cin >> gpa;

				a.insert_student(name, status, id, gpa);
				break;

			case 2:
				cout << "enter student id to delete" << endl;
				cin >> id;

				a.delete_student(id);
				break;

			case 3:
				cout << "enter student id to search" << endl;
				cin >> id;

				a.search_student(id);
				break;

			case 4:
				a.display();
				break;
			case 5:
				cout << "enter new status (accepted | rejected)" << endl;
				cin >> newStatus;

				a.process(newStatus);
				break;
			case 6:
				a.display_history();
				break;
			case 7:
				a.display_bst();
				break;

			case 8:
				a.sortapplicationsbygpa(true);
				a.display();
				break;

			case 9:
				a.sortapplicationsbygpa(false);
				a.display();
				break;

			case 10:
				a.sortApplicationById(true);
				a.display();
				break;

			case 11:
				a.sortApplicationById(false);
				a.display();
				break;
			case 12:
				cout << "enter student id" << endl;
				cin >> id;
				a.search_bst(id);
				break;

			case 13:
				a.display_preorder();
				break;

			case 14:
				a.display_queue();
				break;

			case 15:
				a.display_next_stu_inqueue();
				break;

			case 16:
				a.display_queue_size();
				break;

			case 17:
				a.display_latest_action();
				break;

			case 18:
				a.del_last_action();
				break;

			case 19:
				a.display_stack_size();
				break;
			case 0:
				cout << "exit" << endl;
				break;

			default:
				cout << "invalid num" << endl;
			}
		}
		} while (num != 0);
		return 0;
		}
