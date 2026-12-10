#include <iostream>
#include <vector>
#include <string>
using namespace std;

class TreeNode {
public:
    string data;
    vector<TreeNode*> children;

    TreeNode(string val) : data(val) {}

    // Destructor untuk membersihkan memori seluruh anak secara rekursif
    ~TreeNode() {
        for (TreeNode* child : children) {
            delete child;
        }
    }

    void addChild(TreeNode* child) {
        children.push_back(child);
    }

    void printTree(int level = 0) const {
        for (int i = 0; i < level; ++i) {
            cout << "    ";
        }
        if (level > 0) {
            cout << "|-- ";
        }
        cout << data << endl;
        for (const TreeNode* child : children) {
            child->printTree(level + 1);
        }
    }
};

int main() {
    TreeNode* root = new TreeNode("Rektor");

    TreeNode* warek1 = new TreeNode("Wakil Rektor I (Akademik)");
    warek1->addChild(new TreeNode("Dekan Fakultas Ilmu Komputer"));
    warek1->addChild(new TreeNode("Dekan Fakultas Teknik"));

    TreeNode* warek2 = new TreeNode("Wakil Rektor II (Keuangan & SDM)");
    warek2->addChild(new TreeNode("Kepala Biro Keuangan"));
    warek2->addChild(new TreeNode("Kepala Biro SDM"));

    root->addChild(warek1);
    root->addChild(warek2);

    cout << "=== STRUKTUR HIERARKI ORGANISASI ===" << endl;
    root->printTree();

    delete root; // Otomatis memanggil destructor seluruh subtree
    return 0;
}