#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nilaiSiswa;

    // Menambahkan data secara dinamis (Amortized O(1))
    nilaiSiswa.push_back(85);
    nilaiSiswa.push_back(90);
    nilaiSiswa.push_back(78);

    cout << "Jumlah Siswa: " << nilaiSiswa.size() << endl;
    return 0;
}