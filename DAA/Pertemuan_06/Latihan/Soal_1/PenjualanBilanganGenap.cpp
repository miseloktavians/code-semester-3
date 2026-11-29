#include <iostream>
using namespace std;

int main() {
    int total = 0;

    cout << "=== PROGRAM PENJUMLAHAN BILANGAN GENAP ===" << endl;
    cout << "Deret bilangan genap (2 hingga 30):" << endl;

    for (int i = 2; i <= 30; i += 2) {
        cout << i << " ";
        total += i;
        }

    cout << "\n\nTotal akumulasi penjumlahan: " << total << endl;

    return 0;
}