#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. Deklarasi tanpa inisialisasi (berisi garbage value)
    int nilai[5];

    // 2. Deklarasi langsung dengan nilai awal
    int harga[3] = {15000, 25000, 50000};

    // 3. Inisialisasi otomatis menentukan ukuran
    string hari[] = {"Senin", "Selasa", "Rabu"};

    cout << "Harga pertama: " << harga[0] << endl;
    return 0;
}