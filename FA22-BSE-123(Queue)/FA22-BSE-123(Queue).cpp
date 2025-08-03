

#include <iostream>
using namespace std;

int queue[10];
int front = -1;
int rear = -1;

bool isEmpty() {
    return front == -1 && rear == -1;
}
bool isfull() {
    if (rear == 9)
        return true;
    else
        return false;
}
void enqueue(int element) {
    if (isfull()==true) {
        cout << "queue is full. Cannot enqueue " <<element<< endl;
    }
    if (isEmpty()) {
        front = rear = 0;
    }
    else
        rear = (rear + 1) % 10;
    queue[rear] = element;
    cout << "Enqueued" << element << endl;
}
int dequeue() {
    if (isEmpty()) {
        cout << "queue is empty.Cannot deque" << endl;
        return -1;
    }
    int element = queue[front];
    if (front == rear) {
        front = rear = -1;
    }
    else
        front = (front + 1) % 10;
    return element;
}

int main()
{
    int n,e;
    while (true) {
        cout << "Enter a number inorder to perform a function\n1.Enqueue\n2.Dequeue\n3.Print Queue\n4.Quit";
        cin >> n;
        switch (n) {
        case 1:
            cout << "Enter an element to enqueue\n";
            cin >> e;
            enqueue(e);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            cout << "Queue elements: ";
            
            while (current != rear) {
                cout << queue[current] << " ";
                current = (current + 1) % 10;
            }
            cout << queue[current] << endl;
            break;
        case 4:
            return 0;
            break;
        default:
            cout << "number does not exist in menu\n";
        }
    }
    return 0;
}

