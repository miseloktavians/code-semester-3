#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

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

    int start, target;
    cin >> start >> target;

    vector<int> dist(n + 1, -1);
    vector<int> parent(n + 1, -1);
    queue<int> q;

    dist[start] = 0;
    q.push(start);

    while (!q.empty()) {
        int curr = q.front();
        q.pop();

        if (curr == target) break; // Optimal early-exit saat tujuan tercapai

        for (int next : adj[curr]) {
            if (dist[next] == -1) {
                dist[next] = dist[curr] + 1;
                parent[next] = curr;
                q.push(next);
            }
        }
    }

    if (dist[target] == -1) {
        cout << "Rute dari gudang " << start << " ke " << target << " tidak tersedia.\n";
    } else {
        cout << "Jarak minimum: " << dist[target] << " langkah\n";
        vector<int> path;
        for (int v = target; v != -1; v = parent[v]) {
            path.push_back(v);
        }
        reverse(path.begin(), path.end());

        cout << "Rute terpendek : ";
        for (size_t i = 0; i < path.size(); ++i) {
            cout << path[i] << (i + 1 < path.size() ? " -> " : "\n");
        }
    }

    return 0;
}
