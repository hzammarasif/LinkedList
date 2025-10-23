#include <iostream>
using namespace std;
class Node {
public:
	int data;
	Node* next;
};

class List {
private:
	Node* head, * tail;
public:
	List() {
		head = NULL;
		tail = NULL;
	}

	void createNode(int val) {
		Node* temp = new Node;
		temp->data = val;
		temp->next = NULL;

		if (head == NULL) {
			head = temp;
			tail = temp;
		}
		else {
			tail->next = temp;
			tail = temp;
		}
	}

	void insertAtEnd(int val) {
		cout << "Insert: " << val << endl;
		Node* temp = new Node;
		temp->data = val;
		temp->next = NULL;

		if (head == NULL) {
			head = temp;
			tail = temp;
		}
		else {
			tail->next = temp;
			tail = temp;
		}
	}


	void insertAtStart(int val) {
		cout << "Insert: " << val << endl;
		Node* temp = new Node;
		temp->data = val;
		temp->next = head;
		head = temp;
	}

	void insertAfterGivenVal(int val, int target) {
		if (head == NULL) {
			return;
		}
		cout << "Insert " << val << " after: " << target << endl;
		Node* current = head;
		while (current != NULL) {
			if (current->data == target) {
				Node* newNode = new Node();
				newNode->data = val;

				newNode->next = current->next;
				current->next = newNode;

				return;
			}
			current = current->next;
		}
		cout << target << " Value not found!" << endl;
	}

	void display() {
		Node* temp;
		temp = head;
		cout << "Linked List: ";
		while (temp != NULL) {
			cout << temp->data << " --> ";
			temp = temp->next;
		}
		cout << "NULL" << endl;
	}
};

int main() {
	List list;
	list.createNode(10);
	list.createNode(20);
	list.createNode(30);
	list.display();
	int choice = 1;
	cout << "1. Insert at Beginning " << endl;
	cout << "2. Insert at End " << endl;
	cout << "3. Insert After" << endl;
	cout << "4. Display List " << endl;
	cout << "5. Exit " << endl;
		
	int roll;
	while (choice)
	{
		cout << "Enter your choice: ";
		cin >> choice;
		switch (choice)
		{
		case 1:
			cout << "Enter the roll number to insert at the start: ";
			cin >> roll;
			list.insertAtStart(roll);
			break;
		case 2:
			cout << "Enter the roll number to insert at the end: ";
			cin >> roll;
			list.insertAtEnd(roll);
			break;
		case 3:
			cout << "Enter the roll number to insert after: ";
			cin >> roll;
			int newRoll;
			cout << "Enter the new roll number to insert after: ";
			cin >> newRoll;
			list.insertAfterGivenVal(newRoll, roll);
			break;
		case 4:
			list.display();
			break;

		default:
			choice = 0;
			break;
		}
		

	}

	return 0;
}