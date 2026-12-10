#include <iostream>
using namespace std;

struct BSTNode {
    int key;
    BSTNode* left;
    BSTNode* right;
    BSTNode(int val) : key(val), left(nullptr), right(nullptr) {}
};

class BinarySearchTree {
private:
    BSTNode* root;

    BSTNode* insertRec(BSTNode* node, int key) {
        if (node == nullptr) return new BSTNode(key);
        if (key < node->key) node->left = insertRec(node->left, key);
        else if (key > node->key) node->right = insertRec(node->right, key);
        return node;
    }

    int countNodesRec(BSTNode* node) const {
        if (node == nullptr) return 0;
        return 1 + countNodesRec(node->left) + countNodesRec(node->right);
    }

    int countLeavesRec(BSTNode* node) const {
        if (node == nullptr) return 0;
        if (node->left == nullptr && node->right == nullptr) return 1;
        return countLeavesRec(node->left) + countLeavesRec(node->right);
    }

    void destroyRec(BSTNode* node) {
        if (node == nullptr) return;
        destroyRec(node->left);
        destroyRec(node->right);
        delete node;
    }

public:
    BinarySearchTree() : root(nullptr) {}
    ~BinarySearchTree() { destroyRec(root); }

    void insert(int key) { root = insertRec(root, key); }

    int countNodes() const {
        return countNodesRec(root);
    }

    int countLeaves() const {
        return countLeavesRec(root);
    }
};

int main() {
    BinarySearchTree bst;
    int data[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};
    for (int angka : data) {
        bst.insert(angka);
    }

    cout << "Total Simpul (Nodes) : " << bst.countNodes() << endl;
    cout << "Jumlah Daun (Leaves) : " << bst.countLeaves() << endl;

    return 0;
}