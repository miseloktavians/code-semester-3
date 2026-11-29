#include <iostream>
using namespace std;

int main() {
    int hargaBarang[5] = {12000, 45000, 8000, 25000, 15000};
    int totalBelanja = 0;

    // Menghitung total transaksi (Traversal O(n))
    for(int i = 0; i < 5; i++) {
        totalBelanja += hargaBarang[i];
    }

    cout << "Total Transaksi Kasir: Rp " << totalBelanja << endl;
    return 0;
}