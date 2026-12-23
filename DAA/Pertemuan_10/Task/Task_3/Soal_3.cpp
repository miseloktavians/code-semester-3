// Analisis Tinggi (Height) & Kasus Terburuk (Worst Case) BST

#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int key;
    Node* left;
    Node* right;
    Node(int val) : key(val), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int key) {
    if (root == nullptr) return new Node(key);
    if (key < root->key)
        root->left = insert(root->left, key);
    else if (key > root->key)
        root->right = insert(root->right, key);
    return root;
}

int treeHeight(Node* root) {
    if (root == nullptr) return -1;
    return 1 + max(treeHeight(root->left), treeHeight(root->right));
}

int main() {
    Node* root = nullptr;
    int sortedValues[] = {10, 20, 30, 40, 50, 60, 70};
    for (int v : sortedValues) root = insert(root, v);

    cout << "Tinggi BST (Data Terurut): " << treeHeight(root) << endl;
    return 0;
}