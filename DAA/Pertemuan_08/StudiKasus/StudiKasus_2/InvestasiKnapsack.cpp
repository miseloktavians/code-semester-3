#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int anggaran = 15; // Maksimal Rp 150 juta (15 satuan puluhan juta)
    vector<string> namaProyek = {
        "Modul AI Chatbot",
        "Integrasi Payment Gateway",
        "Aplikasi Mobile iOS",
        "Sistem Analitik Dashboard",
        "Optimasi Cloud Server"
    };
    vector<int> biaya = {6, 4, 7, 5, 3};       // dalam puluhan juta
    vector<int> profit = {75, 55, 90, 65, 40}; // dalam juta Rp

    int n = namaProyek.size();
    vector<vector<int>> dp(n + 1, vector<int>(anggaran + 1, 0));

    // Pengisian tabel DP Bottom-Up
    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= anggaran; w++) {
            if (biaya[i - 1] <= w) {
                dp[i][w] = max(dp[i - 1][w],
                               profit[i - 1] + dp[i - 1][w - biaya[i - 1]]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    cout << "=== HASIL OPTIMASI ALOKASI ANGGARAN INVESTASI ===" << endl;
    cout << "Anggaran Modal     : Rp " << anggaran * 10 << " juta" << endl;
    cout << "Estimasi Profit Maks: Rp " << dp[n][anggaran] << " juta" << endl;
    cout << "Proyek Terpilih:" << endl;

    // Backtracking untuk melacak proyek terpilih
    int w = anggaran;
    int totalBiaya = 0;
    for (int i = n; i > 0 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            cout << "- " << namaProyek[i - 1]
                 << " (Modal: Rp " << biaya[i - 1] * 10 << " juta"
                 << ", Profit: Rp " << profit[i - 1] << " juta)" << endl;
            totalBiaya += biaya[i - 1];
            w -= biaya[i - 1];
        }
    }
    cout << "Total Modal Terpakai: Rp " << totalBiaya * 10 << " juta" << endl;

    return 0;
}