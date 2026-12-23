// Mencari Nilai Minimum dan Maksimum pada BST

#include <iostream>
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

// Nilai terkecil selalu berada di node paling kiri
int findMin(Node* root) {
    if (root == nullptr) return -1;
    Node* curr = root;
    while (curr->left != nullptr)
        curr = curr->left;
    return curr->key;
}

// Nilai terbesar selalu berada di node paling kanan
int findMax(Node* root) {
    if (root == nullptr) return -1;
    Node* curr = root;
    while (curr->right != nullptr)
        curr = curr->right;
    return curr->key;
}

int main() {
    Node* root = nullptr;
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    for (int v : values) root = insert(root, v);

    cout << "Nilai Minimum  : " << findMin(root) << endl;
    cout << "Nilai Maksimum : " << findMax(root) << endl;
    return 0;
}