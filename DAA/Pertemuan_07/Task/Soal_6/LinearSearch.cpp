#include <iostream>
using namespace std;

int linearSearch(int arr[], int n, int target) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == target) return i; // Ditemukan
    }
    return -1; // Tidak ditemukan
}

int main() {
    int nidn[4] = {1020, 1025, 1030, 1040};
    int idx = linearSearch(nidn, 4, 1030);
    cout << "NIDN ditemukan di indeks: " << idx;
    return 0;
}