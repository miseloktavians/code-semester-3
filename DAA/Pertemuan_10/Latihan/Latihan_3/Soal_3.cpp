// Menu Interaktif BST (CLI)

#include <iostream>
#include <queue>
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

bool search(Node* root, int key) {
    if (root == nullptr) return false;
    if (root->key == key) return true;
    if (key < root->key) return search(root->left, key);
    return search(root->right, key);
}

Node* findMin(Node* root) {
    while (root && root->left != nullptr)
        root = root->left;
    return root;
}

Node* deleteNode(Node* root, int key) {
    if (root == nullptr) return root;
    if (key < root->key) {
        root->left = deleteNode(root->left, key);
    } else if (key > root->key) {
        root->right = deleteNode(root->right, key);
    } else {
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = findMin(root->right);
        root->key = temp->key;
        root->right = deleteNode(root->right, temp->key);
    }
    return root;
}

void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->key << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->key << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->key << " ";
}

void levelOrder(Node* root) {
    if (root == nullptr) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->key << " ";
        if (curr->left != nullptr) q.push(curr->left);
        if (curr->right != nullptr) q.push(curr->right);
    }
}

int main() {
    Node* root = nullptr;
    int pilihan, val;

    do {
        cout << "\n=== MENU INTERAKTIF BST ===\n";
        cout << "1. Insert Node\n";
        cout << "2. Search Node\n";
        cout << "3. Delete Node\n";
        cout << "4. Tampilkan Traversal (Pre/In/Post/Level-Order)\n";
        cout << "5. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan nilai yang ingin disisipkan: ";
                cin >> val;
                root = insert(root, val);
                cout << "Node " << val << " berhasil ditambahkan.\n";
                break;
            case 2:
                cout << "Masukkan nilai yang dicari: ";
                cin >> val;
                cout << (search(root, val) ? "Ditemukan!\n" : "Tidak ditemukan.\n");
                break;
            case 3:
                cout << "Masukkan nilai yang ingin dihapus: ";
                cin >> val;
                root = deleteNode(root, val);
                cout << "Operasi hapus selesai.\n";
                break;
            case 4:
                if (root == nullptr) {
                    cout << "Tree masih kosong.\n";
                } else {
                    cout << "Preorder    : "; preorder(root); cout << endl;
                    cout << "Inorder     : "; inorder(root); cout << endl;
                    cout << "Postorder   : "; postorder(root); cout << endl;
                    cout << "Level-Order : "; levelOrder(root); cout << endl;
                }
                break;
            case 5:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 5);

    return 0;
}