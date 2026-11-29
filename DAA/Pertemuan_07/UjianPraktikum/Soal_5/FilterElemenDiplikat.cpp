#include <iostream>
using namespace std;

void hapusDuplikat(int arr[], int &n) {
    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; ) {
            if(arr[i] == arr[j]) {
                // geser kiri
                for(int k=j; k<n-1; k++) arr[k] = arr[k+1];
                n--; // ukuran mengecil
            } else {
                j++;
            }
        }
    }
}
int main() {
    int arr[] = {1, 2, 2, 3, 1, 4}; int n=6;
    hapusDuplikat(arr, n);
    for(int i=0;i<n;i++) cout << arr[i] << " ";
}