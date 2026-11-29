#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

struct Produk {
    string nama;
    int harga;
    int stok;
};

int main() {
    int n;

    cout << "Masukkan jumlah produk: ";
    cin >> n;

    vector<Produk> arr(n);

    cout << "Masukkan nama harga stok (contoh: Mouse 150000 10):\n";
    for (int i = 0; i < n; ++i) {
        cout << "Produk ke-" << (i + 1) << ": ";
        cin >> arr[i].nama >> arr[i].harga >> arr[i].stok;
    }

    sort(arr.begin(), arr.end(), [](const Produk &a, const Produk &b) {
        if (a.harga != b.harga) {
            return a.harga < b.harga; // harga paling kecil dulu
        }
        if (a.stok != b.stok) {
            return a.stok > b.stok; // stok paling besar dulu
        }
        return a.nama < b.nama; // nama A-Z
    });

    cout << "Hasil urut:\n";
    for (int i = 0; i < n; ++i) {
        cout << arr[i].nama << " " << arr[i].harga << " " << arr[i].stok << '\n';
    }

    return 0;
}