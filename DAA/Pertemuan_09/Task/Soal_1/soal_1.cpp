#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    float nilai[10];
    float ipk;
};

int main() {
    int N, M;
    cout << "Jml Mahasiswa & Matkul: ";
    cin >> N >> M;

    vector<Mahasiswa> mhs(N);

    for (int i = 0; i < N; i++) {
        cout << "\nMahasiswa ke-" << (i + 1) << endl;
        cout << "NIM: ";
        cin >> mhs[i].nim;

        cin.ignore(); // buang Enter sisa
        cout << "Nama: ";
        getline(cin, mhs[i].nama); // biar nama spasi aman

        float total = 0;
        for (int j = 0; j < M; j++) {
            cout << "Nilai matkul ke-" << (j + 1) << ": ";
            cin >> mhs[i].nilai[j];
            total += mhs[i].nilai[j];
        }
        mhs[i].ipk = total / M;
        cin.ignore(); // buang Enter sisa sebelum getline berikutnya
    }

    // Ranking Bubble Sort by IPK (besar ke kecil)
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (mhs[j].ipk < mhs[j + 1].ipk) {
                swap(mhs[j], mhs[j + 1]);
            }
        }
    }

    cout << "\n=== HASIL RANKING ===\n";
    cout << fixed << setprecision(2);
    for (int i = 0; i < N; i++) {
        cout << i + 1 << ". " << mhs[i].nama << " (" << mhs[i].nim << ")"
             << " IPK: " << mhs[i].ipk
             << " Status: " << (mhs[i].ipk >= 3.0 ? "LULUS" : "REVISI") << endl;
    }

    return 0;
}