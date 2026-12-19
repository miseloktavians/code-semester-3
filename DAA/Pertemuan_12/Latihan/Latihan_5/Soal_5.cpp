#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int key;
    Node* left;
    Node* right;
    Node(int k) : key(k), left(nullptr), right(nullptr) {}
};

Node* insertBST(Node* root, int key) {
    if (!root) return new Node(key);
    if (key < root->key) root->left = insertBST(root->left, key);
    else if (key > root->key) root->right = insertBST(root->right, key);
    return root;
}

int height(Node* root) {
    if (!root) return -1;
    return 1 + max(height(root->left), height(root->right));
}

int main() {
    int keys[] = {10, 20, 30, 40, 50};
    Node* root = nullptr;
    for (int k : keys) {
        root = insertBST(root, k);
    }

    cout << "Tinggi BST untuk input terurut: " << height(root) << "\n";
    return 0;
}

