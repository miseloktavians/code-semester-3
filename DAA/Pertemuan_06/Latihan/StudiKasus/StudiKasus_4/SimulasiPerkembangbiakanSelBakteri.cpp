#include <iostream>
using namespace std;

int main() {
    int targetSel = 1024;
    int jam = 0;

    cout << "=== SIMULASI PERKEMBANGBIAKAN SEL BAKTERI ===" << endl;

    for (int jumlahSel = 1; jumlahSel <= targetSel; jumlahSel *= 2) {
        cout << "Jam ke-" << jam << " | Jumlah Sel: " << jumlahSel << " sel" << endl;
        if (jumlahSel < targetSel) {
            jam++;
        }
    }

    cout << "\n----------------------------------------" << endl;
    cout << "Total waktu yang dibutuhkan untuk mencapai " << targetSel << " sel: " << jam << " jam." << endl;

    return 0;
}