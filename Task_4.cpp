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

	void addNormalItem(int val) {
		cout << "Normal Item Added: " << val << endl;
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


	void addPriorityItem(int val) {
		cout << "Priority Item Added: " << val << endl;
		Node* temp = new Node;
		temp->data = val;
		temp->next = head;
		head = temp;
		if (tail == NULL) tail = temp;
	}

	void addRelatedItem(int val, int target) {
		if (head == NULL) {
			return;
		}
		cout << "Related Item added after " << target  << ": " << val << endl;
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
	list.addPriorityItem(10);
	list.addNormalItem(30);
	list.addRelatedItem(20, 10);
	list.display();

	return 0;
}