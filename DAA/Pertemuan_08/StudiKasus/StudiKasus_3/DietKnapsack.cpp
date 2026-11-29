#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    int batasKalori = 800; // Maksimal 800 kkal
    vector<string> menu = {
        "Dada Ayam Panggang", "Nasi Merah", "Telur Rebus (2 Butir)",
        "Ikan Salmon Panggang", "Tempe Bacem", "Smoothie Alpukat Protein"
    };
    vector<int> kalori = {250, 220, 155, 280, 160, 210};
    vector<int> protein = {45, 5, 13, 34, 14, 22};
    int n = menu.size();

    vector<vector<int>> dp(n + 1, vector<int>(batasKalori + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int k = 0; k <= batasKalori; k++) {
            if (kalori[i - 1] <= k) {
                dp[i][k] = max(dp[i - 1][k], 
                               protein[i - 1] + dp[i - 1][k - kalori[i - 1]]);
            } else {
                dp[i][k] = dp[i - 1][k];
            }
        }
    }

    cout << "=== HASIL OPTIMASI MENU DIET TINGGI PROTEIN ===" << endl;
    cout << "Batas Kalori     : " << batasKalori << " kkal" << endl;
    cout << "Protein Maksimal : " << dp[n][batasKalori] << " gram" << endl;
    cout << "Kombinasi Menu Terpilih:" << endl;

    int k = batasKalori;
    int totalKalori = 0;
    for (int i = n; i > 0 && k > 0; i--) {
        if (dp[i][k] != dp[i - 1][k]) {
            cout << "- " << menu[i - 1] << " (" << kalori[i - 1] 
                 << " kkal, Protein: " << protein[i - 1] << "g)" << endl;
            totalKalori += kalori[i - 1];
            k -= kalori[i - 1];
        }
    }
    cout << "Total Kalori Dikonsumsi: " << totalKalori << " kkal" << endl;

    return 0;
}