#include <iostream>
using namespace std;

int main() {
    int baris;

    cout << "=== CETAK POLA SEGITIGA BINTANG ===" << endl;
    cout << "Masukkan jumlah baris: ";
    cin >> baris;

    cout << endl;
    // Outer loop untuk mengatur baris
    for (int i = 1; i <= baris; i++) {
        // Inner loop untuk mencetak bintang di setiap baris
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl; // Pindah baris
    }

    return 0;
}