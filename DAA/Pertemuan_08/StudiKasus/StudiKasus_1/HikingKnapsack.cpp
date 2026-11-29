#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    int kapasitas = 10; // Maksimal 10 kg
    vector<string> nama = {
        "Tenda Ultralight", "Sleeping Bag", 
        "Kompor Portable & Gas", "Jaket Gunung Tebal", "Logistik Makanan"
    };
    vector<int> berat = {4, 3, 2, 3, 5};
    vector<int> nilai = {40, 30, 25, 35, 50};
    int n = nama.size();

    // Tabel DP ukuran (n+1) x (kapasitas+1)
    vector<vector<int>> dp(n + 1, vector<int>(kapasitas + 1, 0));

    // Pengisian tabel DP Bottom-Up
    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= kapasitas; w++) {
            if (berat[i - 1] <= w) {
                dp[i][w] = max(dp[i - 1][w], 
                               nilai[i - 1] + dp[i - 1][w - berat[i - 1]]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    cout << "=== HASIL OPTIMASI PACKING TAS GUNUNG ===" << endl;
    cout << "Kapasitas Maksimal : " << kapasitas << " kg" << endl;
    cout << "Total Manfaat Maks : " << dp[n][kapasitas] << " poin" << endl;
    cout << "Perlengkapan Terpilih:" << endl;

    // Backtracking untuk melacak item terpilih
    int w = kapasitas;
    int totalBerat = 0;
    for (int i = n; i > 0 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            cout << "- " << nama[i - 1] << " (Berat: " << berat[i - 1] 
                 << " kg, Manfaat: " << nilai[i - 1] << ")" << endl;
            totalBerat += berat[i - 1];
            w -= berat[i - 1];
        }
    }
    cout << "Total Berat Terpakai: " << totalBerat << " kg" << endl;

    return 0;
}
