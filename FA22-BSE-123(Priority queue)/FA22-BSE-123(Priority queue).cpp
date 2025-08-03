// FA22-BSE-123(Priority queue).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int queue[10] = { 0 };
int front = -1;
int rear = 0;
bool isEmpty()
{
    if (front == -1)
        return true;
    else
        return false;
}
bool isFull() {
    if (rear == 9)
        return true;
    else
        return false;
}
void enqueue(int element) {
    if (isFull())
        cout << "Queue is full" << endl;
    else
        queue[rear++] = element;
    if (isEmpty()) {
        front++;
        cout << "It is the first element" << endl;
    }
}
void dequeue() {
    if (isEmpty())
        cout << "Queue is empty" << endl;
    else
        queue[front++] = NULL;
}
int main()
{
    int n, e;
    while (true) {
        cout << "Enter one of following number:\n1.Enqueue\n2.Dequeue\n3.Quit\n";
        cin >> n;
        switch (n) {
        case 1:
            cout << "Enter the element to enqueue\n";
            cin >> e;
            enqueue(e);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            return 0;
            break;
        default:
            cout << "number does not exist in menu\n";
        }
    }
    return 0;
}


