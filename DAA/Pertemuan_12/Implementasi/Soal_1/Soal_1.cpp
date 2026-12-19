#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

void bfs(int start, int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "Urutan BFS dari node " << start << ":";
    while (!q.empty()) {
        int curr = q.front();
        q.pop();
        cout << " " << curr;

        for (int neighbor : adj[curr]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    cout << "\n";
}

void dfsHelper(int curr, const vector<vector<int>>& adj, vector<bool>& visited) {
    visited[curr] = true;
    cout << " " << curr;

    for (int neighbor : adj[curr]) {
        if (!visited[neighbor]) {
            dfsHelper(neighbor, adj, visited);
        }
    }
}

void dfs(int start, int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    cout << "Urutan DFS dari node " << start << ":";
    dfsHelper(start, adj, visited);
    cout << "\n";
}

int main() {
    int n, m, s;
    if (!(cin >> n >> m >> s)) return 0;

    vector<vector<int>> adj(n);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Urutkan tetangga agar simpul dengan indeks lebih kecil diprioritaskan
    for (int i = 0; i < n; ++i) {
        sort(adj[i].begin(), adj[i].end());
    }

    bfs(s, n, adj);
    dfs(s, n, adj);

    return 0;
}
