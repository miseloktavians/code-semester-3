#include <iostream>

using namespace std;

int main() {
    int jumlahPelanggan = 5;

    cout << "=== CETAK NOMOR ANTREAN RESTORAN ===" << endl;
    cout << "Menyiapkan nomor tiket untuk pelanggan hari ini...\n" << endl;

    // Perulangan for linier dari 1 sampai 5
    for (int nomorAntrean = 1; nomorAntrean <= jumlahPelanggan; nomorAntrean++) {
        cout << "Memanggil Pelanggan -> Silakan masuk untuk Nomor Tiket: " << nomorAntrean << endl;
    }

    cout << "\n----------------------------------------" << endl;
    cout << "Semua nomor antrean awal telah dipanggil secara linier." << endl;

    return 0;
}