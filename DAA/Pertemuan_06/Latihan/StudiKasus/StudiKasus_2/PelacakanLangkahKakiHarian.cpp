#include <iostream>
using namespace std;

int main() {
    int targetPerJam = 1000;
    int totalJam = 6;
    int totalLangkah = 0;

    cout << "=== PELACAKAN TARGET LANGKAH KAKI HARIAN ===" << endl;

    for (int jam = 1; jam <= totalJam; jam++) {
        totalLangkah += targetPerJam;
        cout << "Jam ke-" << jam << " | Total Akumulasi Langkah: " << totalLangkah << " langkah" << endl;
    }

    cout << "\n----------------------------------------" << endl;
    cout << "Total langkah kaki selama " << totalJam << " jam kerja: " << totalLangkah << " langkah." << endl;

    return 0;
}