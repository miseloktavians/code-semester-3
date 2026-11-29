#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    double ipk;
};

// Fungsi pembanding multi-kriteria:
// 1. IPK Descending (lebih besar di kiri)
// 2. Jika IPK sama, NIM Ascending (lebih kecil di kiri)
bool lebihPrioritas(const Mahasiswa& a, const Mahasiswa& b) {
    if (a.ipk != b.ipk) {
        return a.ipk > b.ipk;
    }
    return a.nim < b.nim;
}

void merge(vector<Mahasiswa>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<Mahasiswa> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (lebihPrioritas(L[i], R[j])) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
        }
    }

    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(vector<Mahasiswa>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

void tampilkanData(const vector<Mahasiswa>& listMhs) {
    cout << left << setw(12) << "NIM"
         << setw(22) << "Nama"
         << setw(6) << "IPK" << endl;
    cout << string(40, '-') << endl;
    for (const auto& m : listMhs) {
        cout << left << setw(12) << m.nim
             << setw(22) << m.nama
             << fixed << setprecision(2) << m.ipk << endl;
    }
}

int main() {
    vector<Mahasiswa> daftar = {
        {"2024080105", "Budi Santoso", 3.75},
        {"2024080102", "Siti Aminah", 3.90},
        {"2024080101", "Andi Pratama", 3.75},
        {"2024080108", "Dewi Lestari", 3.50},
        {"2024080103", "Rizky Ramadhan", 3.90}
    };

    cout << "=== DATA SEBELUM DIURUTKAN ===" << endl;
    tampilkanData(daftar);

    mergeSort(daftar, 0, daftar.size() - 1);

    cout << "\n=== DATA SETELAH DIURUTKAN (IPK DESC, NIM ASC) ===" << endl;
    tampilkanData(daftar);

    return 0;
}