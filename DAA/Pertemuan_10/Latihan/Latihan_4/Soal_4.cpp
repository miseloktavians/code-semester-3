// Analisis Kasus Terburuk (Worst Case / Skewed Tree)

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
    if (root == nullptr) return -1; // tinggi edge-based (-1 kosong, 0 satu node)
    return 1 + max(treeHeight(root->left), treeHeight(root->right));
}

int main() {
    Node* root = nullptr;
    int values[] = {10, 20, 30, 40, 50, 60, 70};
    for (int v : values) root = insert(root, v);

    cout << "Tinggi Tree (edge-based) : " << treeHeight(root) << endl;
    return 0;
}