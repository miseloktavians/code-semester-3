#include <iostream>
using namespace std;

bool isMinHeap(const int arr[], int n) {
    for (int i = 0; i <= (n - 2) / 2; ++i) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[i] > arr[left]) return false;
        if (right < n && arr[i] > arr[right]) return false;
    }
    return true;
}

int main() {
    int heapArr[] = {2, 5, 8, 10, 12, 15};
    int n = sizeof(heapArr) / sizeof(heapArr[0]);

    cout << (isMinHeap(heapArr, n) ? "Valid Min-Heap" : "Bukan Min-Heap") << "\n";
    return 0;
}
