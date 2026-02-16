#include <bits/stdc++.h>
using namespace std;

int bfs(int start, int n, const vector<vector<int>>& g) {
    vector<int> dist(n+1, -1);
    queue<int> q;
    dist[start] = 0;
    q.push(start);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : g[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return dist[n];
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<bool>> hasAir(n+1, vector<bool>(n+1, false));
    vector<vector<int>> airGraph(n+1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        hasAir[u][v] = hasAir[v][u] = true;
        airGraph[u].push_back(v);
        airGraph[v].push_back(u);
    }

    vector<vector<int>> roadGraph(n+1);
    for (int u = 1; u <= n; ++u) {
        for (int v = 1; v <= n; ++v) {
            if (u != v && !hasAir[u][v]) {
                roadGraph[u].push_back(v);
            }
        }
    }

    int walk = bfs(1, n, roadGraph);
    int fly = bfs(1, n, airGraph);

    if (walk == -1 || fly == -1) {
        cout << -1 << "\n";
    } else {
        cout << max(walk, fly) << "\n";
    }

    return 0;
}
