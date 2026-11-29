#include <iostream>
#include <vector>
#include <chrono>
#include <algorithm>

using namespace std;
using namespace std::chrono;

void insertionSortBench(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int partitionBench(vector<int>& arr, int low, int high) {
    int pivot = arr[high]; // Pivot elemen terakhir
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            swap(arr[++i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSortBench(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partitionBench(arr, low, high);
        quickSortBench(arr, low, pi - 1);
        quickSortBench(arr, pi + 1, high);
    }
}

// Modifikasi generateRandomData menjadi data terurut menaik (1, 2, ..., n)
vector<int> generateSortedData(int n) {
    vector<int> data(n);
    for (int i = 0; i < n; i++) {
        data[i] = i + 1;
    }
    return data;
}

int main() {
    int n = 10000;
    vector<int> baseData = generateSortedData(n);

    // Uji Insertion Sort
    vector<int> d1 = baseData;
    auto start = high_resolution_clock::now();
    insertionSortBench(d1);
    auto stop = high_resolution_clock::now();
    double t_ins = duration<double, milli>(stop - start).count();

    // Uji Quick Sort
    vector<int> d2 = baseData;
    start = high_resolution_clock::now();
    quickSortBench(d2, 0, n - 1);
    stop = high_resolution_clock::now();
    double t_quick = duration<double, milli>(stop - start).count();

    cout << "Ukuran Data Terurut n = " << n << endl;
    cout << "Waktu Insertion Sort : " << t_ins << " ms" << endl;
    cout << "Waktu Quick Sort : " << t_quick << " ms" << endl;

    return 0;
}