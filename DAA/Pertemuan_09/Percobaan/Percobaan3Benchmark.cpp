#include <iostream>
#include <vector>
#include <chrono>
#include <random>
#include <algorithm>
#include <iomanip>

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

void mergeBench(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1, n2 = right - mid;
    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];
    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) arr[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSortBench(vector<int>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSortBench(arr, left, mid);
        mergeSortBench(arr, mid + 1, right);
        mergeBench(arr, left, mid, right);
    }
}

    int partitionBench(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) swap(arr[++i], arr[j]);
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

    vector<int> generateRandomData(int n) {
    vector<int> data(n);
    mt19937 rng(42); // Seed tetap agar adil
    uniform_int_distribution<int> dist(1, 100000);
    for (int i = 0; i < n; i++) data[i] = dist(rng);
    
    return data;
}

int main() {
    vector<int> sizes = {1000, 5000, 20000};
    cout << left << setw(10) << "Ukuran n"
         << setw(18) << "Insertion (ms)"
         << setw(18) << "Merge Sort (ms)"
         << setw(18) << "Quick Sort (ms)"
         << setw(18) << "std::sort (ms)" << endl;
    cout << string(82, '-') << endl;

    for (int n : sizes) {
        vector<int> baseData = generateRandomData(n);

// 1. Insertion Sort
vector<int> d1 = baseData;
auto start = high_resolution_clock::now();
insertionSortBench(d1);
auto stop = high_resolution_clock::now();
double t_ins = duration<double, milli>(stop - start).count();

// 2. Merge Sort
vector<int> d2 = baseData;
start = high_resolution_clock::now();
mergeSortBench(d2, 0, n - 1);
stop = high_resolution_clock::now();
double t_merge = duration<double, milli>(stop - start).count();

// 3. Quick Sort
vector<int> d3 = baseData;
start = high_resolution_clock::now();
quickSortBench(d3, 0, n - 1);
stop = high_resolution_clock::now();
double t_quick = duration<double, milli>(stop - start).count();

// 4. C++ STL std::sort (Introsort)
vector<int> d4 = baseData;
start = high_resolution_clock::now();
sort(d4.begin(), d4.end());
stop = high_resolution_clock::now();
double t_stl = duration<double, milli>(stop - start).count();
cout << left << setw(10) << n
     << setw(18) << fixed << setprecision(3) << t_ins
     << setw(18) << t_merge
     << setw(18) << t_quick
     << setw(18) << t_stl << endl;
    
    }
    return 0;
}