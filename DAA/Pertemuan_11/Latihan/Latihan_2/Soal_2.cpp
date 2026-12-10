#include <iostream>
#include <stdexcept>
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

    int findMin() const {
        if (root == nullptr) {
            throw runtime_error("Error: Pohon masih kosong!");
        }
        BSTNode* current = root;
        while (current->left != nullptr) {
            current = current->left;
        }
        return current->key;
    }

    int findMax() const {
        if (root == nullptr) {
            throw runtime_error("Error: Pohon masih kosong!");
        }
        BSTNode* current = root;
        while (current->right != nullptr) {
            current = current->right;
        }
        return current->key;
    }
};

int main() {
    BinarySearchTree bst;
    int data[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};
    for (int angka : data) {
        bst.insert(angka);
    }

    try {
        cout << "Nilai Minimum (Min)  : " << bst.findMin() << endl;
        cout << "Nilai Maksimum (Max) : " << bst.findMax() << endl;
    } catch (const exception& e) {
        cerr << e.what() << endl;
    }

    return 0;
}