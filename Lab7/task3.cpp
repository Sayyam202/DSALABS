#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insert(Node* root, int value) {
    if (root == NULL)
        return new Node{value, NULL, NULL};

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}

int height(Node* root) {
    if (root == NULL)
        return 0;

    return 1 + max(height(root->left),
                   height(root->right));
}

int main() {
    Node* root = NULL;

    for (int i = 1; i <= 10; i++)
        root = insert(root, i);

    cout << "Height of BST: " << height(root);

    return 0;
}