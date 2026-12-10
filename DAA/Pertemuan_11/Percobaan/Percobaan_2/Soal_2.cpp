#include <iostream>
#include <queue>
using namespace std;

struct BinaryNode {
    int key;
    BinaryNode* left;
    BinaryNode* right;

    BinaryNode(int val) : key(val), left(nullptr), right(nullptr) {}
};

// 1. Pre-order: Root -> Left -> Right
void preorder(BinaryNode* root) {
    if (root == nullptr) return;
    cout << root->key << " ";
    preorder(root->left);
    preorder(root->right);
}

// 2. In-order: Left -> Root -> Right
void inorder(BinaryNode* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->key << " ";
    inorder(root->right);
}

// 3. Post-order: Left -> Right -> Root
void postorder(BinaryNode* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->key << " ";
}

// 4. Level-order (Breadth-First Search menggunakan std::queue)
void levelOrder(BinaryNode* root) {
    if (root == nullptr) return;
    queue<BinaryNode*> q;
    q.push(root);

    while (!q.empty()) {
        BinaryNode* current = q.front();
        q.pop();
        cout << current->key << " ";

        if (current->left != nullptr)  q.push(current->left);
        if (current->right != nullptr) q.push(current->right);
    }
}

// Menghapus seluruh node menggunakan konsep Post-order
void destroyTree(BinaryNode* root) {
    if (root == nullptr) return;
    destroyTree(root->left);
    destroyTree(root->right);
    delete root;
}

int main() {
    BinaryNode* root = new BinaryNode(50);
    root->left = new BinaryNode(30);
    root->right = new BinaryNode(70);
    root->left->left = new BinaryNode(20);
    root->left->right = new BinaryNode(40);
    root->right->left = new BinaryNode(60);
    root->right->right = new BinaryNode(80);

    cout << "Pre-order Traversal   : "; preorder(root);   cout << endl;
    cout << "In-order Traversal    : "; inorder(root);    cout << endl;
    cout << "Post-order Traversal  : "; postorder(root);  cout << endl;
    cout << "Level-order Traversal : "; levelOrder(root); cout << endl;

    destroyTree(root);
    return 0;
}