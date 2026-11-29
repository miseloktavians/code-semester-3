#include <iostream>
#include <vector>
using namespace std;

long long mergeAndCount(vector<int> &arr, vector<int> &temp, int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = left;

    long long invCount = 0;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
            invCount += (mid - i + 1);
        }
    }

    while (i <= mid) {
        temp[k++] = arr[i++];
    }

    while (j <= right) {
        temp[k++] = arr[j++];
    }

    for (int p = left; p <= right; ++p) {
        arr[p] = temp[p];
    }

    return invCount;
}

long long mergeSortAndCount(vector<int> &arr, vector<int> &temp, int left, int right) {
    long long invCount = 0;
    if (left < right) {
        int mid = left + (right - left) / 2;
        invCount += mergeSortAndCount(arr, temp, left, mid);
        invCount += mergeSortAndCount(arr, temp, mid + 1, right);
        invCount += mergeAndCount(arr, temp, left, mid, right);
    }
    return invCount;
}

int main() {
    int n;

    cout << "Masukkan jumlah angka: ";
    cin >> n;

    vector<int> arr(n);
    vector<int> temp(n);

    cout << "Masukkan " << n << " angka: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    long long total = 0;
    if (n > 0) {
        total = mergeSortAndCount(arr, temp, 0, n - 1);
    }

    cout << "Hasil urut: ";
    for (int i = 0; i < n; ++i) {
        if (i > 0) cout << ' ';
        cout << arr[i];
    }
    cout << '\n';
    cout << "Total inversi: " << total << '\n';

    return 0;
}