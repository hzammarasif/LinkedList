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

	void display() {
		Node* temp;
		temp = head;
		cout << "Linked List: ";
		while (temp != NULL) {
			cout << temp->data << " -> ";
			temp = temp->next;
		}
		cout << "NULL" << endl;
	}

	int count() {
		Node* temp;
		temp = head;

		int count = 0;
		while (temp != NULL) {
			count++;
			temp = temp->next;
		}
		return count;
	}
};

int main() {
	List s;
	s.insertAtEnd(10);
	s.insertAtEnd(20);
	s.insertAtEnd(30);
	s.display();
	cout << "Total Nodes: " << s.count() << endl;
	return 0;
}