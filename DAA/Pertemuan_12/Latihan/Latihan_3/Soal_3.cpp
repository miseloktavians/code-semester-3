#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int v) : val(v), left(nullptr), right(nullptr) {}
};

int treeHeight(Node* root) {
    if (!root) return -1;
    return 1 + max(treeHeight(root->left), treeHeight(root->right));
}

int countNodes(Node* root) {
    if (!root) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main() {
    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(1);
    root->left->right = new Node(3);

    int n = countNodes(root);
    int h = treeHeight(root);
    int idealMinH = static_cast<int>(floor(log2(n)));

    cout << "Jumlah simpul (n): " << n << ", Tinggi (h): " << h
         << ", Batas log2(n): " << idealMinH << "\n";
    return 0;
}
