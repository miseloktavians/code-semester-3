#include <iostream>
using namespace std;

int main() {
    int jumlahHari = 7, setoranHarian = 20000, totalTabungan = 0;
    cout << "=== PROGRAM PENGHITUNG TABUNGAN HARIAN ===" << endl;
    cout << "Setoran per hari: Rp " << setoranHarian << endl << endl;

    for (int hari = 1; hari <= jumlahHari; hari++) {
        totalTabungan += setoranHarian;
        cout << "Hari ke-" << hari << " | Tabungan terkumpul: Rp " << totalTabungan << endl;
    }
    cout << "\n----------------------------------------" << endl;
    cout << "Total tabungan akhir (" << jumlahHari << " hari): Rp " << totalTabungan << endl;
    return 0;
}