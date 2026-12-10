#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct ProductNode {
    int kodeProduk;
    string namaProduk;
    double harga;
    ProductNode* left;
    ProductNode* right;

    ProductNode(int kode, string nama, double hrg)
        : kodeProduk(kode), namaProduk(nama), harga(hrg), left(nullptr), right(nullptr) {}
};

class KatalogBST {
private:
    ProductNode* root;

    ProductNode* insertRec(ProductNode* node, int kode, string nama, double harga) {
        if (node == nullptr) {
            return new ProductNode(kode, nama, harga);
        }
        if (kode < node->kodeProduk) {
            node->left = insertRec(node->left, kode, nama, harga);
        } else if (kode > node->kodeProduk) {
            node->right = insertRec(node->right, kode, nama, harga);
        } else {
            cout << "[!] Kode produk " << kode << " sudah terdaftar.\n";
        }
        return node;
    }

    ProductNode* searchRec(ProductNode* node, int kode) const {
        if (node == nullptr || node->kodeProduk == kode) {
            return node;
        }
        if (kode < node->kodeProduk) {
            return searchRec(node->left, kode);
        }
        return searchRec(node->right, kode);
    }

    ProductNode* minValueNode(ProductNode* node) const {
        ProductNode* current = node;
        while (current && current->left != nullptr) {
            current = current->left;
        }
        return current;
    }

    ProductNode* removeRec(ProductNode* node, int kode, bool& deleted) {
        if (node == nullptr) return nullptr;

        if (kode < node->kodeProduk) {
            node->left = removeRec(node->left, kode, deleted);
        } else if (kode > node->kodeProduk) {
            node->right = removeRec(node->right, kode, deleted);
        } else {
            deleted = true;
            if (node->left == nullptr) {
                ProductNode* temp = node->right;
                delete node;
                return temp;
            } else if (node->right == nullptr) {
                ProductNode* temp = node->left;
                delete node;
                return temp;
            }
            ProductNode* temp = minValueNode(node->right);
            node->kodeProduk = temp->kodeProduk;
            node->namaProduk = temp->namaProduk;
            node->harga = temp->harga;
            node->right = removeRec(node->right, temp->kodeProduk, deleted);
        }
        return node;
    }

    void inorderRec(ProductNode* node) const {
        if (node == nullptr) return;
        inorderRec(node->left);
        cout << left << setw(12) << node->kodeProduk
             << setw(25) << node->namaProduk
             << "Rp " << fixed << setprecision(2) << node->harga << endl;
        inorderRec(node->right);
    }

    void destroyRec(ProductNode* node) {
        if (node == nullptr) return;
        destroyRec(node->left);
        destroyRec(node->right);
        delete node;
    }

public:
    KatalogBST() : root(nullptr) {}
    ~KatalogBST() { destroyRec(root); }

    void tambahProduk(int kode, string nama, double harga) {
        root = insertRec(root, kode, nama, harga);
    }

    void cariProduk(int kode) const {
        ProductNode* hasil = searchRec(root, kode);
        if (hasil != nullptr) {
            cout << "Produk Ditemukan -> Kode: " << hasil->kodeProduk
                 << " | Nama: " << hasil->namaProduk
                 << " | Harga: Rp " << fixed << setprecision(2) << hasil->harga << endl;
        } else {
            cout << "Produk dengan kode " << kode << " tidak ditemukan.\n";
        }
    }

    void hapusProduk(int kode) {
        bool deleted = false;
        root = removeRec(root, kode, deleted);
        if (deleted) {
            cout << "Produk dengan kode " << kode << " berhasil dihapus.\n";
        } else {
            cout << "Gagal menghapus: Kode produk " << kode << " tidak ditemukan.\n";
        }
    }

    void tampilkanKatalog() const {
        if (root == nullptr) {
            cout << "Katalog produk masih kosong.\n";
            return;
        }
        cout << "\n=== DAFTAR KATALOG PRODUK (TERURUT KODE) ===\n";
        cout << left << setw(12) << "Kode" << setw(25) << "Nama Produk" << "Harga\n";
        cout << string(50, '-') << endl;
        inorderRec(root);
    }
};

int main() {
    KatalogBST katalog;
    int pilihan, kode;
    string nama;
    double harga;

    do {
        cout << "\n--- MENU KATALOG PRODUK BST ---\n";
        cout << "1. Tambah Produk\n";
        cout << "2. Cari Produk (berdasarkan Kode)\n";
        cout << "3. Hapus Produk\n";
        cout << "4. Tampilkan Semua Produk (In-order)\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan Kode Produk : "; cin >> kode;
                cin.ignore();
                cout << "Masukkan Nama Produk : "; getline(cin, nama);
                cout << "Masukkan Harga       : "; cin >> harga;
                katalog.tambahProduk(kode, nama, harga);
                break;
            case 2:
                cout << "Masukkan Kode Produk yang dicari: "; cin >> kode;
                katalog.cariProduk(kode);
                break;
            case 3:
                cout << "Masukkan Kode Produk yang dihapus: "; cin >> kode;
                katalog.hapusProduk(kode);
                break;
            case 4:
                katalog.tampilkanKatalog();
                break;
            case 0:
                cout << "Keluar dari program.\n";
                break;
            default:
                cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);

    return 0;
}