#include <iostream>
#include <string>
using namespace std;
struct Mahasiswa { string nim, nama; float nilai[10]; float ipk; };

int main() {
    int N, M; cout << "Jml Mahasiswa & Matkul: "; cin >> N >> M;
    Mahasiswa mhs[N];
    for(int i=0;i<N;i++) {
        cout << "NIM Nama: "; cin >> mhs[i].nim >> mhs[i].nama;
        float total=0;
        for(int j=0;j<M;j++) { cin >> mhs[i].nilai[j]; total+=mhs[i].nilai[j]; }
        mhs[i].ipk = total / M;
    }
    // Ranking Bubble Sort by IPK
    for(int i=0;i<N-1;i++) for(int j=0;j<N-1-i;j++) if(mhs[j].ipk < mhs[j+1].ipk) swap(mhs[j], mhs[j+1]);

    for(int i=0;i<N;i++) {
        cout << i+1 << ". " << mhs[i].nama << " IPK: " << mhs[i].ipk 
             << " Status: " << (mhs[i].ipk >= 3.0 ? "LULUS" : "REVISI") << endl;
    }
}