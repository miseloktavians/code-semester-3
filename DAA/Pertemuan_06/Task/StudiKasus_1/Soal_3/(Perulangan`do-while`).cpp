#include <iostream>
using namespace std;

int main() {
    int pilihan;

    do {
        cout << "\n=== MENU LAYANAN PELANGGAN ===" << endl;
        cout << "1. Cek Saldo 2. Isi Ulang Pulsa 3. Keluar" << endl;
        cout << "Pilih menu (1-3): "; cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "[>>] Saldo Anda saat ini: Rp 150.000" << endl; break;
            case 2:
                cout << "[>>] Fitur Isi Ulang Pulsa berhasil diakses." << endl; break;
            case 3:
                cout << "[>>] Terima kasih telah menggunakan layanan kami." << endl; break;
            default: cout << "[!] Pilihan tidak valid, silakan coba lagi." << endl;
        }
    } while (pilihan != 3);

    return 0;
}