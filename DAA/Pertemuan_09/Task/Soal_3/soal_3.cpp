#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Masukkan jumlah angka: ";
    cin >> n;

    vector<int> nilai(n);

    cout << "Masukkan " << n << " angka: ";
    for (int i = 0; i < n; ++i) {
        cin >> nilai[i];
    }

    for (int i = 1; i < n; ++i) {
        int key = nilai[i];
        int j = i - 1;

        while (j >= 0 && nilai[j] < key) {
            nilai[j + 1] = nilai[j];
            --j;
        }

        nilai[j + 1] = key;
    }

    cout << "Hasil peringkat:\n";
    for (int i = 0; i < n; ++i) {
        cout << "Peringkat " << (i + 1) << ": " << nilai[i] << '\n';
    }

    return 0;
}