
#include <iostream>
using namespace std;
struct Node {
    int key;
    Node* left;
    Node* right;
    int height;
};
int max(int a,int b) {
    return (a > b) ? a : b;
}
int height(struct Node* n) {
    if (n == NULL) {
        return 0;
    }
    return n->height;
}
struct Node* newNode(int key) {
    struct Node* node = new Node();
    node->key = key;
    node->height = 1;
    node->left = NULL;
    node->right = NULL;
    return node;
}
struct Node* rightRotate(struct Node* x) {
    struct Node* y = x->right;
    struct Node* T2 = y->left;
    x->right = y;
    y->left = T2;
    x->height = max(height(x->left), height(x->right))+1;
    y->height = max(height(y->left), height(y->right))+1;
    return y;
}
struct Node* leftRotate(struct Node* x)
{
    struct Node* y = x->right;
    struct Node* T2 = y->left;
    y->left = x;
    x->right = T2;
    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;
    return y;
}
int getBalance(struct Node* n) {
    if (n == NULL) {
        return 0;
    }
    return height(n->left) - height(n->right);
}
struct Node* insert(struct Node* n, int key) {
    if (n == NULL) {
        return newNode(key);
    }
    if (key < n->key) {
        n->left = insert(n, key);
    }
    else if (key > n->key)
        n->right = insert(n, key);
    else
        return n;
    n->height = max(height(n->left), height(n->right) + 1);
    int balance = getBalance(n);
    if (balance > 1 && key < n->left->key)
        return rightRotate(n);
    if (balance < -1 && key > n->right->key)
        return leftRotate(n);
    if (balance > 1 && key > n->left->key)
    {
        n->left = leftRotate(n->left);
        return rightRotate(n);
    }
    if (balance < -1 && key < n->right->key)
    {
        n->right = rightRotate(n->right);
        return leftRotate(n);
    }
    return n;
}
void preOrder(struct Node* root)
{
    if (root != NULL)
    {
        cout<<root->key;
        preOrder(root->left);
        preOrder(root->right);
    }
}

int main()
{
    struct Node* root = NULL;
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);
    root = insert(root, 25);

    cout << "PreOrder Traversal of the constructed AVL"<<endl;
    preOrder(root);
    return 0;
}

