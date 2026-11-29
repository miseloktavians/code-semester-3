#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

void cetakArray(const vector<int>& arr) {
    for (int x : arr) cout << setw(3) << x << " ";
    cout << endl;
}

// 1. Bubble Sort dengan Optimasi Flag
void bubbleSort(vector<int> arr) {
    int n = arr.size();
    int comp = 0, swaps = 0;
    cout << "\n--- TRACE BUBBLE SORT ---\n";
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            comp++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaps++;
                swapped = true;
            }
}

cout << "Iterasi " << i + 1 << ": ";
cetakArray(arr);
if (!swapped) break; // Berhenti jika sudah terurut
}

cout << "Total Perbandingan: " << comp << " | Total Swap: " << swaps << endl;
}

// 2. Selection Sort
void selectionSort(vector<int> arr) {
    int n = arr.size();
    int comp = 0, swaps = 0;
    cout << "\n--- TRACE SELECTION SORT ---\n";
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            comp++;
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            swap(arr[i], arr[min_idx]);
            swaps++;
        }
        cout << "Iterasi " << i + 1 << ": ";
        cetakArray(arr);
    }
    cout << "Total Perbandingan: " << comp << " | Total Swap: " << swaps << endl;
}

// 3. Insertion Sort
void insertionSort(vector<int> arr) {
    int n = arr.size();
    int comp = 0, shifts = 0;
    cout << "\n--- TRACE INSERTION SORT ---\n";
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0) {
            comp++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                shifts++;
                j--;
            } else {
                break;
            }
        }

        arr[j + 1] = key;
        cout << "Iterasi " << i << ": ";
        cetakArray(arr);
    }
    cout << "Total Perbandingan: " << comp << " | Total Pergeseran: " << shifts << endl;
}
int main() {
    vector<int> dataAwal = {64, 34, 25, 12, 22, 11, 90};
    cout << "Data Awal : ";

    cetakArray(dataAwal);
    bubbleSort(dataAwal);
    selectionSort(dataAwal);
    insertionSort(dataAwal);
    return 0;
}