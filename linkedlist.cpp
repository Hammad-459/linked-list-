#include <iostream>
using namespace std;

struct node {
	int data;
	node* next;
};
class LinkedList {
private:
	node* head;

public:
	LinkedList() {
		head = nullptr;
	}

	void insert(int value)
	{
		node* newnode = new node();
		newnode->data = value;
		newnode->next = nullptr;

		if (head == nullptr)
		{
			head = newnode;
		}
		else {
			node* temp = head;
			while (temp->next != nullptr)
			{
				temp = temp->next;
			}
			temp->next = newnode;
		}
		cout << "Value " << value << " is inserted!\n";

	}
	void deletelastelement()
	{
		if (head == nullptr)
		{
			cout << "List is empty! Cannot delete!" << endl;
			return;
		}

		if (head->next == nullptr)
		{
			cout << "Element " << head->data << " deleted!" << endl;
			delete head;
			head = nullptr;
			return;
		}

		node* temp = head;
		while (temp->next->next != nullptr)
		{
			temp = temp->next;
		}

		cout << "Element " << temp->next->data << " deleted!" << endl;
		delete temp->next;
		temp->next = nullptr;
	}

	void search(int target)
	{
		if (head == nullptr)
		{
			cout << "list is empty! \n";
			return;
		}

		int position = 0;
		node* temp = head;
		
		while (temp != nullptr)
		{
			if (temp -> data== target) {
				cout << "element found at location: " << position << endl;
				return;	
			}			
			temp = temp->next;
			position++;
		}
		cout << "Element is not found!";

	}

	void listempty() {
		if (head == nullptr) {
			cout << "Yes list is empty!";
		}
		else {
			cout << "No list is not empty!";
		}
	}
	void display() {
		if (head == nullptr) {
			cout << "LIST IS EMPTY!";
			return;
		}
		node* temp = head;
		cout << "list: ";
		while (temp != nullptr) {
			cout << temp->data << " -> ";
			temp = temp->next;
		}
		cout << "NULL" << endl;
	}
};

int main()
{

	LinkedList list;
	int value, choice, target;
	while (true) {
		cout << "\n1. Insert element" << endl;
		cout << "2. Display list" << endl;
		cout << "3. Is list empty?" << endl;
		cout << "4. delete an element\n";
		cout << "5. search an element\n";
		cout << "6. Exit" << endl;
		cout << "Enter your choice: ";
		cin >> choice;

		switch (choice)
		{
		case 1:
			cout << "Enter the value you want to insert: ";
			cin >> value;
			list.insert(value);
			break;
		case 2:
			list.display();
			break;
		case 3:
			list.listempty();
			break;
		case 4:
			list.deletelastelement();
			break;
		case 5:
			cout << "enter the element you want to search: ";
			cin >> target;
			list.search(target);
			break;
		case 6:
			cout << "Thank you and Goodbye!";
			return 0;

		default:
			cout << "invalid choice!";
			break;
		}

	}

	return 0;
}