#include <iostream>
#include <map>
#include <chrono>
using namespace std;
using namespace chrono;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insert(Node* root, int x) {
    if (root == NULL)
        return new Node{x, NULL, NULL};

    if (x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

bool search(Node* root, int x) {
    if (root == NULL) return false;

    if (root->data == x) return true;

    if (x < root->data)
        return search(root->left, x);

    return search(root->right, x);
}

int main() {
    Node* root = NULL;
    map<int, int> mp;

    for (int i = 1; i <= 1000; i++) {
        root = insert(root, i);
        mp[i] = i;
    }

    auto start = high_resolution_clock::now();

    search(root, 900);

    auto end = high_resolution_clock::now();

    cout << "BST Search Time: "
         << duration_cast<microseconds>(end - start).count()
         << " microseconds\n";

    start = high_resolution_clock::now();

    mp.find(900);

    end = high_resolution_clock::now();

    cout << "Map Search Time: "
         << duration_cast<microseconds>(end - start).count()
         << " microseconds\n";

    cout << "AVL search complexity: O(log n)\n";

    return 0;
}