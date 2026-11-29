#include <iostream>
using namespace std;

int main() {
    int antrean[5] = {101, 102, 103, 104, 105};

    cout << "Memanggil nomor: " << antrean[0] << endl; // O(1)

    // Shifting antrean setelah dipanggil (O(n))
    for(int i = 0; i < 4; i++) {
        antrean[i] = antrean[i+1];
    }

    cout << "Antrean berikutnya di urutan depan: " << antrean[0] << endl;
    return 0;
}