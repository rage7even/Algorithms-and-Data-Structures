#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main() {
    int n, m, q;
    cin >> n >> m >> q;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> is_red(n + 1, false);

    while (q--) {
        int type, v;
        cin >> type >> v;

        if (type == 1) {
            is_red[v] = true;
        } else {
            vector<int> dist(n + 1, INF);
            queue<int> q;
            dist[v] = 0;
            q.push(v);

            int answer = -1;
            while (!q.empty()) {
                int u = q.front(); q.pop();
                if (is_red[u]) {
                    answer = dist[u];
                    break;
                }
                for (int nei : adj[u]) {
                    if (dist[nei] == INF) {
                        dist[nei] = dist[u] + 1;
                        q.push(nei);
                    }
                }
            }
            cout << answer << '\n';
        }
    }

    return 0;
}
