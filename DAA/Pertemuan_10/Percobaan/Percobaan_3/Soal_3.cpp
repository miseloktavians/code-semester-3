// Level-Order Traversal (BFS) & Menghitung Tinggi Tree

#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

void levelOrder(Node* root) {
    if (root == nullptr) return;
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->data << " ";

        if (curr->left != nullptr) q.push(curr->left);
        if (curr->right != nullptr) q.push(curr->right);
    }
}

int treeHeight(Node* root) {
    if (root == nullptr) return -1; // tinggi edge-based (-1 untuk kosong, 0 untuk 1 node)
    return 1 + max(treeHeight(root->left), treeHeight(root->right));
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);

    cout << "Level-Order (BFS): ";
    levelOrder(root);
    cout << endl;

    cout << "Tinggi Tree      : " << treeHeight(root) << endl;
    return 0;
}