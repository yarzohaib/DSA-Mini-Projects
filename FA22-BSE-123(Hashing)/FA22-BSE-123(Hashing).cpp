#include <iostream>
using namespace std;

//QUESTION 1
/*
const int TABLE_SIZE = 7;

class HashTable {
 private:
    int table[TABLE_SIZE];

 public:
    HashTable() {
         for (int i = 0; i < TABLE_SIZE; i++) {
             table[i] = -1; // Initialize all elements to -1 (indicating empty)
         }
     }

     int hashFunction(int key) {
         return key % TABLE_SIZE; // Using key mod 7 as the hash function
     }

     void insert(int key) {
         int index = hashFunction(key);

         while (table[index] != -1) {
             index = (index + 1) % TABLE_SIZE; // Linear probing
         }

         table[index] = key;
     }

     void display() {
         for (int i = 0; i < TABLE_SIZE; i++) {
             cout << "Index " << i << ": ";
             if (table[i] != -1) {
                 cout << table[i];
             }
             cout << endl;
         }
     }
 };

 int main() {
     HashTable hashTable;

     int keys[] = {134, 30, 86, 600, 27, 39, 151};
     int numKeys = sizeof(keys) / sizeof(keys[0]);

     for (int i = 0; i < numKeys; i++) {
         hashTable.insert(keys[i]);
     }

     hashTable.display();

     return 0;
 }
 */

//QUESTION 2
/*
struct Employee {
         int id;
     };

     const int SIZE = 10;

     class HashTable {
     private:
         int table[SIZE] = {0}; 

     public:
         int midSquareHash(int key) {
             return (key * key / 100) % SIZE;
         }

         void insert(int id) {
             int hashValue = midSquareHash(id);

             while (table[hashValue] != 0) {
                 hashValue = (hashValue + 1) % SIZE;
             }

             table[hashValue] = id;
         }

         void display() {
             cout << "HASH TABLE:" << endl;
             for (int i = 0; i < SIZE; ++i) {
                 if (table[i] != 0) {
                     cout << "[" << i << "] -> Employee ID: " << table[i] << endl;
             } else {
                     cout << "[" << i << "] -> Empty" << endl;
                 }
             }
         }
     };

     int main() {

         HashTable h;

         h.insert(8579);
         h.insert(3944);
         h.insert(6136);
         h.insert(1093);
         h.insert(2418);

         h.display();

         return 0;
     }
     */

//LAB ASSIGNMENT
/*
const int SIZE = 10;

class HashTable {
 private:
     int table[SIZE] = {0};

 public:
    int quadraticProbing(int key, int i) {
         return (key + i*i) % SIZE;
     }

     void insert(int id) {
         int hashValue = id % SIZE;
         int i = 1;

         while (table[hashValue] != 0) {
             hashValue = quadraticProbing(id, i);
             i++;
         }

         table[hashValue] = id;
     }

     void display() {
         cout << "Hash Table:" << endl;
         for (int i = 0; i < SIZE; ++i) {
             if (table[i] != 0) {
                 cout << "[" << i << "] -> Employee ID: " << table[i] << endl;
             } else {
                 cout << "[" << i << "] -> Empty" << endl;
             }
         }
     }
 };

 int main() {
     HashTable h;

     h.insert(33);
     h.insert(61);
     h.insert(99);
     h.insert(17);
    

     h.display();

     return 0;
 }

*/

//QUESTION 2

const int SIZE = 13;

 class HashTable {
 private:
     int table[SIZE] = {0};

 public:
     int firstHash(int key) {
         return key % SIZE;
     }

     int secondHash(int key) {
        return 1 + (key % 12);
     }
    void insert(int key) {
         int hashValue = firstHash(key);

         if (table[hashValue] == 0) {
             table[hashValue] = key;
         } else {
             int step = secondHash(key);
             int i = 1;

             while (table[(hashValue + i * step) % SIZE] != 0) {
                 i++;
             }

             table[(hashValue + i * step) % SIZE] = key;
         }
     }

     void display() {
         cout << "Hash Table:" << endl;
         for (int i = 0; i < SIZE; ++i) {
             if (table[i] != 0) {
                 cout << "[" << i << "] -> Key: " << table[i] << endl;
             } else {
                 cout << "[" << i << "] -> Empty" << endl;
             }
         }
     }
 };

 int main() {
     HashTable h;

     h.insert(99);
     h.insert(42);
     h.insert(15);
     h.insert(0);
     h.insert(37);
     h.insert(41);
     h.insert(90);
     h.insert(86);
     h.insert(11);

     h.display();

     return 0;
 }

