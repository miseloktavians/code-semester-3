#include <iostream>
using namespace std;
int main() {
    int N; cout << "N: "; cin >> N;
    int arr[N];
    for(int i=0;i<N;i++) cin >> arr[i];

    // Selection Sort
    for(int i=0;i<N-1;i++) {
        int minIdx = i;
        for(int j=i+1;j<N;j++) if(arr[j] < arr[minIdx]) minIdx = j;
        swap(arr[i], arr[minIdx]);
    }
    cout << "Hasil Sort: ";
    for(int i=0;i<N;i++) cout << arr[i] << " ";

    cout << "\nFrekuensi:\n";
    int count = 1;
    for(int i=1;i<N;i++) {
        if(arr[i]==arr[i-1]) count++;
        else { cout << arr[i-1] << " muncul " << count << "x\n"; count=1; }
    }
    cout << arr[N-1] << " muncul " << count << "x\n";
    return 0;
}