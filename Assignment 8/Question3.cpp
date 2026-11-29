
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left, *right;
};

Node* createNode(int value)
{
    Node* newNode = new Node();

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// (a) INSERT - No duplicates
Node* insert(Node* root, int value)
{
    if(root == NULL)
        return createNode(value);

    if(value < root->data)
        root->left = insert(root->left, value);

    else if(value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Find minimum value node
Node* findMin(Node* root)
{
    while(root->left != NULL)
        root = root->left;

    return root;
}

// (b) DELETE
Node* deleteNode(Node* root, int value)
{
    if(root == NULL)
        return NULL;

    if(value < root->data)
        root->left = deleteNode(root->left, value);

    else if(value > root->data)
        root->right = deleteNode(root->right, value);

    else
    {
        // Case 1: No child
        if(root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // Case 2: One child
        else if(root->left == NULL)
        {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        else if(root->right == NULL)
        {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: Two children
        Node* temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// (c) MAXIMUM DEPTH
int maxDepth(Node* root)
{
    if(root == NULL)
        return 0;

    int left = maxDepth(root->left);
    int right = maxDepth(root->right);

    return 1 + max(left, right);
}

// (d) MINIMUM DEPTH
int minDepth(Node* root)
{
    if(root == NULL)
        return 0;

    if(root->left == NULL)
        return 1 + minDepth(root->right);

    if(root->right == NULL)
        return 1 + minDepth(root->left);

    int left = minDepth(root->left);
    int right = minDepth(root->right);

    return 1 + min(left, right);
}

// Inorder traversal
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
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    cout << "Inorder: ";
    inorder(root);

    cout << "\nMaximum Depth: "
         << maxDepth(root);

    cout << "\nMinimum Depth: "
         << minDepth(root);

    root = deleteNode(root, 30);

    cout << "\nAfter Deletion: ";
    inorder(root);

    return 0;
}
