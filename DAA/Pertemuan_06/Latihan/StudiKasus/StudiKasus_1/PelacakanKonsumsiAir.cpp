#include <iostream>
using namespace std;

int main() {
    int volumePerSesi = 250; // dalam ml
    int totalSesi = 8;
    int totalKonsumsi = 0;

    cout << "=== PELACAKAN KONSUMSI AIR MINUM HARIAN ===" << endl;

    for (int sesi = 1; sesi <= totalSesi; sesi++) {
        totalKonsumsi += volumePerSesi;
        cout << "Sesi ke-" << sesi << " | Akumulasi Konsumsi: " << totalKonsumsi << " ml" << endl;
    }

    double totalLiter = totalKonsumsi / 1000.0;

    cout << "\n----------------------------------------" << endl;
    cout << "Total akhir konsumsi air minum:" << endl;
    cout << "- Dalam Mililiter : " << totalKonsumsi << " ml" << endl;
    cout << "- Dalam Liter     : " << totalLiter << " liter" << endl;

    return 0;
}