#include <iostream>
#include <algorithm>
using namespace std;
struct Rapat { int id; int start, finish; };

int main() {
    int N; cout << "Jumlah rapat: "; cin >> N;
    Rapat rapat[N];
    for(int i=0;i<N;i++) { rapat[i].id=i+1; cin >> rapat[i].start >> rapat[i].finish; }

    sort(rapat, rapat+N, [](Rapat a, Rapat b){ return a.finish < b.finish; });

    cout << "Rapat terpilih:\n";
    int lastFinish = rapat[0].finish;
    cout << "Rapat " << rapat[0].id << " (" << rapat[0].start << "-" << rapat[0].finish << ")\n";
    for(int i=1;i<N;i++) {
        if(rapat[i].start >= lastFinish) {
            cout << "Rapat " << rapat[i].id << " (" << rapat[i].start << "-" << rapat[i].finish << ")\n";
            lastFinish = rapat[i].finish;
        }
    }
}