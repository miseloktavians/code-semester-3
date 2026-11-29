#include <iostream>
using namespace std;

int main() {
    int totalDokumen = 64;
    int tahap = 1;

    cout << "=== SIMULASI PEMBAGIAN BEBAN KERJA (LOGARITMIK) ===" << endl;
    cout << "Jumlah awal dokumen: " << totalDokumen << " lembar\n" << endl;

    // Perulangan for logaritmik: i bertindak sebagai sisa dokumen, berkurang secara eksponensial (i /= 2)
    for (int sisaDokumen = totalDokumen; sisaDokumen >= 1; sisaDokumen /= 2) {
        cout << "Tahap ke-" << tahap << " | Sisa Dokumen yang Diproses: " << sisaDokumen << " lembar" << endl;
        tahap++;
    }

    cout << "\n----------------------------------------" << endl;
    cout << "Proses pemeriksaan selesai secara efisien dalam " << (tahap - 1) << " langkah!" << endl;

    return 0;
}