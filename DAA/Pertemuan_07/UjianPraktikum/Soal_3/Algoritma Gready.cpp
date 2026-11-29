#include <iostream>
using namespace std;

void greedyKembalian(int uang) {
    int pecahan[] = {100000, 50000, 20000, 10000, 5000, 2000, 1000};
    int n = 7;
    cout << "Rincian kembalian Rp " << uang << ":\n";
    for(int i=0; i<n; i++) {
        if(uang >= pecahan[i]) {
            int jml = uang / pecahan[i];
            uang = uang % pecahan[i];
            cout << "Rp " << pecahan[i] << " x " << jml << " lembar\n";
        }
    }
}
int main() {
    int kembalian; cout << "Masukin jumlah kembalian: "; cin >> kembalian;
    greedyKembalian(kembalian);
    return 0;
}