#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // -1 = belum diwarnai, 0 = Shift Pagi, 1 = Shift Malam
    vector<int> color(n + 1, -1);
    bool isBipartite = true;

    for (int start = 1; start <= n && isBipartite; ++start) {
        if (color[start] != -1) continue;

        queue<int> q;
        color[start] = 0;
        q.push(start);

        while (!q.empty() && isBipartite) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (color[v] == -1) {
                    color[v] = 1 - color[u]; // Beri warna berlawanan
                    q.push(v);
                } else if (color[v] == color[u]) {
                    isBipartite = false; // Konflik warna pada sisi yang sama
                    break;
                }
            }
        }
    }

    if (!isBipartite) {
        cout << "Pembagian Shift Gagal: Terdapat siklus ganjil (konflik tidak terselesaikan).\n";
    } else {
        cout << "Pembagian Shift Valid (Graf Bipartit):\n";
        cout << "Shift Pagi  :";
        for (int i = 1; i <= n; ++i) {
            if (color[i] == 0) cout << " " << i;
        }
        cout << "\nShift Malam :";
        for (int i = 1; i <= n; ++i) {
            if (color[i] == 1) cout << " " << i;
        }
        cout << "\n";
    }

    return 0;
}
