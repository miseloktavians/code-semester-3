#include <iostream>
using namespace std;

int main() {
    float logSuhu[24] = {24.1, 23.8, 23.5, 25.0, 27.2, 30.1 /* ... 24 data */};
    float maxSuhu = logSuhu[0];

    // Algoritma Mencari Nilai Maksimum O(n)
    for(int i = 1; i < 24; i++) {
        if(logSuhu[i] > maxSuhu) {
            maxSuhu = logSuhu[i];
        }
    }

    cout << "Suhu Puncak Hari Ini: " << maxSuhu << " C" << endl;
    return 0;
}