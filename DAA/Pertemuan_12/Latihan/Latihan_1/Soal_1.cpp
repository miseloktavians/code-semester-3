#include <iostream>
#include <climits>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int v) : val(v), left(nullptr), right(nullptr) {}
};

bool checkRange(Node* node, long long minVal, long long maxVal) {
    if (!node) return true;
    if (node->val <= minVal || node->val >= maxVal) return false;
    return checkRange(node->left, minVal, node->val) &&
           checkRange(node->right, node->val, maxVal);
}

bool isValidBST(Node* root) {
    return checkRange(root, LLONG_MIN, LLONG_MAX);
}

int main() {
    Node* root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(15);
    root->right->left = new Node(12);
    root->right->right = new Node(20);

    cout << (isValidBST(root) ? "Valid BST" : "Bukan BST") << "\n";
    return 0;
}
