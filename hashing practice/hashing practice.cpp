#include <iostream>
using namespace std;

const int SIZE = 20;
struct dataItem {
    int data;
    int key;
    
    dataItem() {
        data = 0;
        key = 0;
    }
    dataItem(int data,int key) {
        this->data = data;
        this->key = key;
    }
};
struct dataItem* item;
struct dataItem* dummyitem;
struct dataItem* hashArr[SIZE];
int hashCode(int key) {
    return key % SIZE;
}
struct dataItem* search(int key) {
    int hashIndex = hashCode(key);
    while (hashArr[hashIndex] != NULL) {
        if (hashArr[hashIndex]->key = key)
            return hashArr[hashIndex];
        hashIndex++;

        hashIndex %= SIZE;
    }
    return NULL;
}
void insert(int data,int key) {
    struct dataItem* item = new dataItem();
    item->data = data;
    item->key = key;
    int hashIndex = hashCode(key);

    while (hashArr[hashIndex] != NULL && hashArr[hashIndex]->key != -1) {
        ++hashIndex;
        hashIndex %= SIZE;
    }
    hashArr[hashIndex] = item;
}
struct dataItem* Delete(struct dataItem* item) {
    int key = item->key;
    int hashIndex = hashCode(key);
    while (hashArr[hashIndex] != NULL) {
        if (hashArr[hashIndex]->key == key) {
            struct dataItem* temp = hashArr[hashIndex];
            hashArr[hashIndex] = dummyitem;
            return temp;
        }
        ++hashIndex;
        hashIndex %= SIZE;
    }
    return NULL;
}
void display() {
    int i = 0;
    for (i = 0;i < SIZE;i++) {
        if (hashArr[i] != NULL) {
            cout << hashArr[i]->key << "," << hashArr[i]->data<<endl;
        }
        else
            cout << "-";
    }
    cout << endl;
}
int main()
{
    dummyitem = new dataItem();
    dummyitem->data = -1;
    dummyitem->key = -1;
    insert(1, 20);
    insert(2, 70);
    insert(42, 80);
    insert(4, 25);
    insert(12, 44);
    insert(14, 32);
    insert(17, 11);
    insert(13, 78);
    insert(37, 97);
    display();
}

