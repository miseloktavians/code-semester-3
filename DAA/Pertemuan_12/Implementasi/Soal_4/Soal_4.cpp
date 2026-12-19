#include <iostream>
#include <vector>

using namespace std;

// Status simpul: 0 = Unvisited, 1 = Visiting (in stack), 2 = Visited
bool hasCycleDFS(int u, const vector<vector<int>>& adj, vector<int>& state) {
    state[u] = 1; // Tandai sedang aktif dalam recursion stack

    for (int v : adj[u]) {
        if (state[v] == 1) {
            return true; // Back-edge ditemukan -> siklus terdeteksi
        }
        if (state[v] == 0) {
            if (hasCycleDFS(v, adj, state)) {
                return true;
            }
        }
    }

    state[u] = 2; // Selesai mengeksplorasi seluruh cabang dari u
    return false;
}

int main() {
    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<int>> adj(n);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v); // Graf berarah: u -> v
    }

    vector<int> state(n, 0);
    bool cycleFound = false;

    for (int i = 0; i < n; ++i) {
        if (state[i] == 0) {
            if (hasCycleDFS(i, adj, state)) {
                cycleFound = true;
                break;
            }
        }
    }

    if (cycleFound) {
        cout << "Status Sistem: TERDETEKSI SIKLUS (Deadlock / Circular Dependency)!\n";
    } else {
        cout << "Status Sistem: AMAN (Directed Acyclic Graph / Bebas Siklus).\n";
    }

    return 0;
}
