// FA22-BSE-123(Linked list).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
/*
struct Node {
    int data;
    Node* next;
    Node()
    {
        this->data = 0;
        next = NULL;
    }
    Node(int data)
    {
        this->data = data;
        next = NULL;
    }

};
void printReverse(Node* node) {
    if (node) {
        printReverse(node->next);
        cout << node->data << endl;
    }
}


int main()
{
    Node* n1 = new Node;
    Node* Head = n1;
    Node* n3 = new Node;
    Node* n2 = new Node;
    n1->next = n2;
    n2->next = n3;
    n1->data = 2;
    n2->data = 4;
    n3->data = 7;
    Node* ptr = Head;
    
    printReverse(Head);

    return 0;
}*/
/*
//ACTIVITY 2
struct Node {
    int data;
    Node* next;
    Node()
    {
        this->data = 0;
        next = NULL;
    }
    Node(int data)
    {
        this->data = data;
        next = NULL;
    }

};
Node* Head;
void printReverse(Node* node) {
    if (node) {
        printReverse(node->next);
        cout << node->data << endl;
    }
}
void reverse() {
    Node* prev = NULL;
    Node* current = Head;
    Node* next_node;
    while (current) {
        next_node = current->next;
        current->next = prev;
        prev = current;
        current = next_node;
    }
    Head = prev;
}

int main()
{
    Node* n1 = new Node;
    Head = n1;
    Node* n2 = new Node;
    Node* n3 = new Node;
    n1->next = n2;
    n2->next = n3;
    n1->data = 2;
    n2->data = 4;
    n3->data = 7;
    Node* ptr = Head;
    
    reverse();
    ptr = Head;
    while (ptr != NULL)
    {
        cout << ptr->data << endl;
        ptr = ptr->next;
    }
    return 0;
}*/
/*
//ACTIVITY3
struct Node {
    int data;
    Node* next;
    Node()
    {
        this->data = 0;
        next = NULL;
    }
    Node(int data)
    {
        this->data = data;
        next = NULL;
    }

};
Node* Head;
Node* Tail;
void insertAtT(Node *&T, int num)
{
    Node* temp = new Node(num);
    T->next = temp;
    T = temp;
}
void evenAndOdd(Node*& H)
{
    Node* temp = H;

    Node* Even = new Node(0);
    Node* EvenHead = Even;
    Node* EvenTail = Even;

    Node* Odd = new Node(0);
    Node* OddHead = Odd;
    Node* OddTail = Odd;

    while (temp != NULL)
    {
        if (temp->data % 2 == 0) insertAtT(Even, temp->data);
        else insertAtT(OddTail, temp->data);
        temp = temp->next;
    }
    cout << "Even Linked List: ";
    Node* Eptr = EvenHead->next;
    while (Eptr != NULL)
    {
        cout << Eptr->data << endl;
        Eptr = Eptr->next;
    }
    cout << endl;
    cout<< "Elements in odd node: ";
    Node* Optr = OddHead->next;
    while (Optr != NULL)
       {
        if (temp->data % 2 == 0) insertAtT(Even, temp->data);
        else insertAtT(OddTail, temp->data);
        temp = temp->next;
    }
    cout << "Even Linked List: ";
    Node* Eptr = EvenHead->next;
    while (Eptr != NULL)
    {
        cout << Eptr->data << endl;
        Eptr = Eptr->next;
    }
    cout << endl;
    cout<< "Elements in odd node: "; 
    Node* Optr = OddHead->next;
    while (Optr != NULL)
    {
        cout << Optr->data << endl;
        Optr = Optr->next;
    }
 int main()
 {
     Node* n1 = new Node;
     Head = n1;
     Tail = n1;
     Node* n2 = new Node;
     Node* n3 = new Node;
     n1->next = n2;
     n2->next = n3;
     n1->data = 2;
     n2->data = 4;
     n3->data = 7;
     Node* ptr = Head;
     ptr = Head;
     while (ptr != NULL)
     {
         cout << ptr->data << endl;
         ptr = ptr->next;
     }
     evenAndOdd(Head);
     
     return 0;
 
 }
 */
/*
* //ACTIVITY 4
struct Node {
    int data;
    Node* next;
    Node()
    {
        this->data = 0;
        next = NULL;
    }
    Node(int data)
    {
        this->data = data;
        next = NULL;
    }

};
Node* Head;
Node* Tail;
void swapValue(Node*& H, int x, int y)
{
    if (x == y)
        return;

    Node* prevX = NULL;
    Node* currX = H;
    while (currX != NULL and currX->data != x)
    {
        prevX = currX;
        currX = currX->next;
    }

    Node* prevY = NULL;
    Node* currY = H;
    while (currY != NULL and currY->data != y)
    {
        prevY = currY;
        currY = currY->next;
    }

    if (currX == NULL or currY == NULL)
        return;

    if (prevX != NULL)
        prevX->next = currY;
    else
        H = currY;

    if (prevY != NULL)
        prevY->next = currX;
    else
        H = currX;
    Node* temp = currY->next;
    currY->next = currX->next;
    currX->next = temp;
}
int main()
{
    Node* n1 = new Node;
    Head = n1;
    Tail = n1;
    Node* n2 = new Node;
    Node* n3 = new Node;
    n1->next = n2;
    n2->next = n3;
    n1->data = 2;
    n2->data = 4;
    n3->data = 7;
    Node* ptr = Head;
    cout << "Swapping values " << endl;
    swapValue(Head, 2, 7);
    ptr = Head;
    while (ptr != NULL)
    {
        cout << ptr->data << endl;
        ptr = ptr->next;
    }
    return 0;
}
*/


