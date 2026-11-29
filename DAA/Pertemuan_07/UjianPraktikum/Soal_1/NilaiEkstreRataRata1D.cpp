#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Masukin jumlah elemen N: ";
    cin >> N;
    int arr[N];
    long long total = 0;

    for(int i=0; i<N; i++) {
        cout << "Data ke-" << i+1 << ": ";
        cin >> arr[i];
        total += arr[i];
    }

    int maxVal = arr[0], minVal = arr[0];
    for(int i=1; i<N; i++) {
        if(arr[i] > maxVal) maxVal = arr[i];
        if(arr[i] < minVal) minVal = arr[i];
    }

    double rata = (double)total / N;
    int diAtasRata = 0;
    for(int i=0; i<N; i++) if(arr[i] > rata) diAtasRata++;

    cout << "\nMaks: " << maxVal << "\nMin: " << minVal 
         << "\nRata-rata: " << rata 
         << "\nJumlah di atas rata-rata: " << diAtasRata << endl;
    return 0;
}