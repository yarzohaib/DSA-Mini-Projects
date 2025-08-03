
#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node() {
        data = 0;
        next = NULL;
    }
    Node(int value) {
        data = value;
        next = NULL;
    }

};
struct Queue {
    Node* Front;
    Node* Rear;
    Queue() {
        Front = NULL;
        Rear = NULL;
    }
    Queue(Node* head) {
        Rear = head;
        Front = NULL;
    }
};
bool isEmpty(Queue* q) {
    if (q->Rear == NULL)
        return true;
    else
        return false;
}

void enqueue(Queue* q,int value) {
    Node* newNode = new Node(value);
    if (isEmpty(q)) {
        q->Front = q->Rear = newNode;
        newNode->data = value;
        newNode->next = nullptr;
    }
    else 
    {
        q->Rear->next = newNode;
        newNode = q->Rear;
    }


}
void dequeue(Queue* q) {
    Node* ptr=q->Rear;
    if (isEmpty(q) == false) {

        while (ptr->next != q->Front) {
            ptr = ptr->next;
        }
        ptr->next = NULL;
        q->Front = ptr;
    }
    else
        cout << "queue is empty. Can't dequeue" << endl;
}
void print(Queue* q) {
    Node* ptr = q->Rear;
    while (ptr != NULL) {
        cout << ptr->data << endl;
        ptr = ptr->next;
    }
}

int main() {
    Queue* q = new Queue();
    Node* n1 = new Node(5);
    Node* n2 = new Node(6);
    Node* n3 = new Node(7);
    Node* n4 = new Node(8);
    Node* n5 = new Node(9);
    enqueue(q, 2);
    enqueue(q, 3);
    dequeue(q);
    enqueue(q,1);
    print(q);

    return 0;
}
