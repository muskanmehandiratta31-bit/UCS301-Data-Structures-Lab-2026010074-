#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
};

// Create new node
Node* createNode(int x)
{
    Node* temp = new Node;
    temp->data = x;
    temp->left = temp->right = NULL;
    return temp;
}

// Insert node
Node* insert(Node* root, int x)
{
    if(root == NULL)
        return createNode(x);

    if(x < root->data)
        root->left = insert(root->left, x);
    else if(x > root->data)
        root->right = insert(root->right, x);

    return root;
}

// (a) Recursive Search
Node* searchRecursive(Node* root, int key)
{
    if(root == NULL || root->data == key)
        return root;

    if(key < root->data)
        return searchRecursive(root->left, key);

    return searchRecursive(root->right, key);
}

// (a) Non-Recursive Search
Node* searchIterative(Node* root, int key)
{
    while(root != NULL)
    {
        if(root->data == key)
            return root;

        if(key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return NULL;
}

// (b) Maximum Element
Node* maximum(Node* root)
{
    if(root == NULL)
        return NULL;

    while(root->right != NULL)
        root = root->right;

    return root;
}

// (c) Minimum Element
Node* minimum(Node* root)
{
    if(root == NULL)
        return NULL;

    while(root->left != NULL)
        root = root->left;

    return root;
}

// (d) Inorder Successor
Node* successor(Node* root, Node* node)
{
    if(node->right != NULL)
        return minimum(node->right);

    Node* succ = NULL;

    while(root != NULL)
    {
        if(node->data < root->data)
        {
            succ = root;
            root = root->left;
        }
        else if(node->data > root->data)
            root = root->right;
        else
            break;
    }

    return succ;
}

// (e) Inorder Predecessor
Node* predecessor(Node* root, Node* node)
{
    if(node->left != NULL)
        return maximum(node->left);

    Node* pred = NULL;

    while(root != NULL)
    {
        if(node->data > root->data)
        {
            pred = root;
            root = root->right;
        }
        else if(node->data < root->data)
            root = root->left;
        else
            break;
    }

    return pred;
}

// Inorder Traversal
void inorder(Node* root)
{
    if(root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    Node* root = NULL;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    cout << "Inorder: ";
    inorder(root);

    int key = 40;

    Node* s1 = searchRecursive(root, key);
    cout << "\nRecursive Search: "
         << (s1 ? "Found" : "Not Found");

    Node* s2 = searchIterative(root, key);
    cout << "\nNon-Recursive Search: "
         << (s2 ? "Found" : "Not Found");

    cout << "\nMaximum: " << maximum(root)->data;
    cout << "\nMinimum: " << minimum(root)->data;

    Node* node = searchRecursive(root, key);

    Node* succ = successor(root, node);
    Node* pred = predecessor(root, node);

    cout << "\nSuccessor: "
         << (succ ? to_string(succ->data) : "None");

    cout << "\nPredecessor: "
         << (pred ? to_string(pred->data) : "None");

    return 0;
}
