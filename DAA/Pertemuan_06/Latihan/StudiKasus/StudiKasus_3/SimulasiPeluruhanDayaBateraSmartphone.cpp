#include <iostream>
using namespace std;

int main() {
    int periode = 0;

    cout << "=== SIMULASI PELURUHAN DAYA BATERAI SMARTPHONE ===" << endl;

    for (int baterai = 100; baterai >= 1; baterai /= 2) {
        periode++;
        cout << "Periode ke-" << periode << " (" << (periode - 1) * 4 << " - " << periode * 4 
             << " jam) | Sisa Baterai: " << baterai << "%" << endl;
    }

    cout << "\n----------------------------------------" << endl;
    cout << "Total periode 4-jaman yang dilalui: " << periode << " periode (" << periode * 4 << " jam)." << endl;

    return 0;
}