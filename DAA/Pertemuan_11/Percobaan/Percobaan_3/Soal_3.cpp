#include <iostream>
#include <algorithm>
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
        if (node == nullptr) {
            return new BSTNode(key);
        }
        if (key < node->key) {
            node->left = insertRec(node->left, key);
        } else if (key > node->key) {
            node->right = insertRec(node->right, key);
        }
        return node;
    }

    BSTNode* searchRec(BSTNode* node, int key) const {
        if (node == nullptr || node->key == key) {
            return node;
        }
        if (key < node->key) {
            return searchRec(node->left, key);
        }
        return searchRec(node->right, key);
    }

    BSTNode* minValueNode(BSTNode* node) const {
        BSTNode* current = node;
        while (current && current->left != nullptr) {
            current = current->left;
        }
        return current;
    }

    BSTNode* removeRec(BSTNode* node, int key) {
        if (node == nullptr) return node;

        if (key < node->key) {
            node->left = removeRec(node->left, key);
        } else if (key > node->key) {
            node->right = removeRec(node->right, key);
        } else {
            // Kasus 1 & 2: Tanpa anak atau hanya 1 anak
            if (node->left == nullptr) {
                BSTNode* temp = node->right;
                delete node;
                return temp;
            } else if (node->right == nullptr) {
                BSTNode* temp = node->left;
                delete node;
                return temp;
            }

            // Kasus 3: Memiliki 2 anak -> ganti dengan In-order Successor
            BSTNode* temp = minValueNode(node->right);
            node->key = temp->key;
            node->right = removeRec(node->right, temp->key);
        }
        return node;
    }

    int heightRec(BSTNode* node) const {
        if (node == nullptr) return -1;
        return 1 + max(heightRec(node->left), heightRec(node->right));
    }

    void inorderRec(BSTNode* node) const {
        if (node == nullptr) return;
        inorderRec(node->left);
        cout << node->key << " ";
        inorderRec(node->right);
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
    bool search(int key) const { return searchRec(root, key) != nullptr; }
    void remove(int key) { root = removeRec(root, key); }
    int getHeight() const { return heightRec(root); }

    void printInorder() const {
        inorderRec(root);
        cout << endl;
    }
};

int main() {
    BinarySearchTree bst;
    int data[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};

    for (int angka : data) {
        bst.insert(angka);
    }

    cout << "Data terurut (In-order) : ";
    bst.printInorder();

    cout << "Tinggi Pohon (Height)   : " << bst.getHeight() << endl;

    int cari = 40;
    cout << "Pencarian angka " << cari << "      : "
         << (bst.search(cari) ? "Ditemukan" : "Tidak ditemukan") << endl;

    cout << "Menghapus simpul 30 (memiliki 2 anak)..." << endl;
    bst.remove(30);

    cout << "Data setelah hapus 30   : ";
    bst.printInorder();

    return 0;
}