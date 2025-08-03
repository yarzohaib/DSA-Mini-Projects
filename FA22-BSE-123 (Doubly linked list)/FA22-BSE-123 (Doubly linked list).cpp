#include <iostream>
using namespace std;


struct node {
    int data;
    node* next;
    node* prev;
    node() {
        data = 0;
        next = NULL;
        prev = NULL;
    }
    node(int data) {
        this->data = data;
        next = NULL;
        prev = NULL;
    }
};
void insert(node* head,node* newNode) {
    node* ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    ptr->next = newNode;
    newNode->prev = ptr;
}
void reverse(node** head_ref)
{
    node* temp = NULL;
    node* curr = *head_ref;


    while (curr != NULL) {
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;
        curr = curr->prev;
    }
    if (temp != NULL)
        *head_ref = temp->prev;
}
void rearrange(node** head) {

    node* evenHead = NULL;
    node* oddHead = NULL;
    node* evenTail = NULL;
    node* oddTail = NULL;
    node* ptr = *head;

    while (ptr != NULL) {
        if (ptr->data % 2 == 0) {
            if (evenHead == NULL) {
                evenHead = ptr;
                evenTail = ptr;
            }
            else {
                evenTail->next = ptr;
                ptr->prev = evenTail;
                evenTail = ptr;
            }
        }
        else {
            if (oddHead == NULL) {
                oddHead = ptr;
                oddTail = ptr;
                break;
            }
            else {
                oddTail->next = ptr;
                ptr->prev = oddTail;
                oddTail = ptr;
            }
        }

        ptr = ptr->next;
    }
        evenTail->next = oddHead;
        oddHead->prev = evenTail;
        *head = evenHead;
        oddTail->next = NULL;

}
void swapNodes(node** head, int x, int y) {
    if (x == y) {
        return;
    }
    node* node1 = NULL;
    node* node2 = NULL;;
    node* ptr = *head;

    while (ptr != NULL) {
        if (ptr->data == x) {
            node1->data = x;
        }
        if (ptr->data == y) {
            node2->data = y;
        }
        ptr = ptr->next;
    }

    if (node1 != NULL && node2 != NULL) {
        swap(node1->data, node2->data);
    }
    else
        cout << "Numbers not found in node";
}
int main()
{
    node* n1 = new node(2);
    node* n2 = new node(4);
    node* n3 = new node(7);
    node* n4 = new node(9);
    node* head = n1;
    insert(head, n2);
    insert(head, n3);
    insert(head, n4);
    node* ptr = head;
    while (ptr != NULL) {
        cout << ptr->data << endl;
        ptr = ptr->next;
    }
    reverse(&head);
    while (ptr != NULL) {
        cout << ptr->data << endl;
        ptr = ptr->next;
    }
    rearrange(&head);
    int x = 0;
    int y = 0;
    cout << "Enter the values to swap" << endl;
    cin >> x >> y;
    swapNodes(&head, x, y);
    ptr = head;
    while (ptr != NULL) {
        cout << ptr->data << endl;
        ptr = ptr->next;
    }

    return 0;

}


