//LAB ASSIGNMENT 1 & 2

#include <iostream>
using namespace std;

struct NodeT {
	int data;
	NodeT* next;
	NodeT() {
		data = 0;
		next = NULL;
	}
	NodeT(int data) {
		this->data = data;
		next = NULL;
	}
};
/*
struct circularList { //For Lab Assignment 1
	int length;
	NodeT* first;
	circularList() {
		length = 0;
		first = NULL;
	}
	circularList(NodeT* first) {
		length = 0;
		this->first = first;
	}
	circularList(int length, NodeT* first) {
		this->length = length;
		this->first = first;
	}
};
*/
struct circularList //For Lab Assignment 2
{
	int length;
	NodeT* current;
	circularList()
	{
		length = 0;
		current = NULL;
	}
	circularList(NodeT* head)
	{
		length = 1;
		this->current = head;
	}
	circularList(NodeT* head, int length)
	{
		this->length = length;
		this->current = head;
		do {
			current = current->next;
		} while (current->next != head);
	}
};
void istData(NodeT* head, NodeT* newNode) {
	NodeT* ptr;
	ptr = head;
	do {
		ptr = ptr->next;
	} while (ptr->next != head);
	ptr->next = newNode;
	newNode->next = head;
}
void prt(NodeT* head) {
	NodeT* ptr;
	ptr = head;
	do {
		cout << ptr->data << endl;
		ptr = ptr->next;
	} while (ptr != head);
}
void dst(NodeT* head) {
	NodeT* temp;
	NodeT* ptr = head;
	if (head != NULL) {
		temp = head;
		head = head->next;
		temp = NULL;
		do {
			ptr = ptr->next;
		} while (ptr->next != head);
		ptr->next = head;
		
	}
	else
		cout << "List is empty";
}
bool fndKey(NodeT* head, int value)
{
	NodeT* ptr = head;

	do {
		if (ptr->data == value)
			return true;
		else
			ptr = ptr->next;
	} while (ptr != head);
	return false;
}
void delKey(NodeT* head, int value)
{
	NodeT* ptr = head;
	do {
		if (ptr->data == value)
		{
			ptr->data = NULL;
		}
		ptr = ptr->next;
	} while (ptr != head);
}
void insData(NodeT* head, int data)
{
	if (fndKey())
	{
		NodeT* newNode;
		istData(head,newNode);
		newNode->data = data;
	}
}
void dcr(NodeT* head, NodeT* current)
{
	NodeT* ptr = head;
	do {
		ptr = ptr->next;
	} while (ptr->next != current);
	ptr->next = NULL;
	current = ptr;
}
void icr(NodeT* head, NodeT* current, NodeT* newNode)
{
	current->next = newNode;
	current = newNode;
	current->next = head;
}


int main()
{
	NodeT* head = new NodeT();
	NodeT* n1 = new NodeT(2);
	NodeT* n2 = new NodeT(7);
	head = n1;
	n1->next = n2;
	n2->next = head;
	NodeT* newNode = new NodeT(5);
	circularList* CL = new circularList(head);
	istData(head, newNode);
	prt(head);
	delKey(head, 7);
	prt(head);
	insData(head, 3);
	insData(head, 7);
	prt(head);
	dcr(head, CL->current);
	return 0;

}

