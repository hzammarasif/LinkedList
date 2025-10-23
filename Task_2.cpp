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
	List s;
	s.createNode(10);
	s.createNode(20);
	s.createNode(30);
	s.display();
	s.insertAfterGivenVal(25, 20);
	s.display();
	return 0;
}