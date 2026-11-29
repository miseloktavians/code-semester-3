#include <iostream>
using namespace std;

int main() {
    int harga = -1, totalBelanja = 0, itemKe = 1;
    cout << "=== SISTEM KASIR KANTIN REPEAT ===" << endl;
    cout << "Masukkan harga barang (Ketik 0 untuk selesai):" << endl << endl;

    while (harga != 0) {
        cout << "Harga barang ke-" << itemKe << ": Rp ";
        cin >> harga;
        
        if (harga > 0) {
            totalBelanja += harga;
            itemKe++;
        } else if (harga < 0) {
            cout << "  [!] Harga tidak boleh negatif, ulangi!" << endl;
        }
    }
    cout << "\n----------------------------------------" << endl;
    cout << "Total Keseluruhan Belanja: Rp " << totalBelanja << endl;
    cout << "Terima kasih telah berbelanja!" << endl;

    return 0;
}