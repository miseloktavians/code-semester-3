#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int R, C;
vector<string> grid;
vector<vector<bool>> visited;

// Arah pergerakan: Atas, Bawah, Kiri, Kanan
const int dr[4] = {-1, 1, 0, 0};
const int dc[4] = {0, 0, -1, 1};

int dfsIsland(int r, int c) {
    visited[r][c] = true;
    int area = 1;

    for (int d = 0; d < 4; ++d) {
        int nr = r + dr[d];
        int nc = c + dc[d];

        if (nr >= 0 && nr < R && nc >= 0 && nc < C) {
            if (!visited[nr][nc] && grid[nr][nc] == '1') {
                area += dfsIsland(nr, nc);
            }
        }
    }
    return area;
}

int main() {
    if (!(cin >> R >> C)) return 0;

    grid.resize(R);
    for (int i = 0; i < R; ++i) {
        cin >> grid[i];
    }

    visited.assign(R, vector<bool>(C, false));
    int islandCount = 0;
    int maxArea = 0;

    for (int i = 0; i < R; ++i) {
        for (int j = 0; j < C; ++j) {
            if (grid[i][j] == '1' && !visited[i][j]) {
                islandCount++;
                int currentArea = dfsIsland(i, j);
                maxArea = max(maxArea, currentArea);
            }
        }
    }

    cout << "Jumlah pulau ditemukan : " << islandCount << "\n";
    cout << "Luas pulau terbesar    : " << maxArea << " petak\n";

    return 0;
}
