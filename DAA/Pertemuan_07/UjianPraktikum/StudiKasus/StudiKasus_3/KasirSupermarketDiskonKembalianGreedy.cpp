#include <iostream>
#include <string>
using namespace std;
struct Barang { string nama; int harga; int jumlah; };

int main() {
    int n; cout << "Jumlah barang: "; cin >> n;
    Barang b[n]; long long total=0;
    for(int i=0;i<n;i++) { cout << "Nama Harga Jml: "; cin >> b[i].nama >> b[i].harga >> b[i].jumlah; total += (long long)b[i].harga * b[i].jumlah; }

    double diskon = 0;
    if(total > 1000000) diskon = 0.15;
    else if(total > 500000) diskon = 0.10;
    long long bayarAkhir = total - (total * diskon);

    cout << "Total: " << total << "\nDiskon: " << diskon*100 << "%\nHarus Bayar: " << bayarAkhir << endl;

    long long tunai; cout << "Tunai: "; cin >> tunai;
    long long kembalian = tunai - bayarAkhir;
    if(kembalian > 0) {
        int pecahan[] = {100000,50000,20000,10000,5000,2000,1000};
        for(int p: pecahan) if(kembalian >= p) { cout << "Rp " << p << " x " << kembalian/p << endl; kembalian %= p; }
    }
}