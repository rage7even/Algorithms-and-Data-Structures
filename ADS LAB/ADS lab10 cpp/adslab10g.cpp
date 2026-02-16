#include <bits/stdc++.h>
using namespace std;

const int MAXN = 505;
vector<int> adj[MAXN];
int n, m;
bool found_cycle = false;
vector<int> color; // 0 - white, 1 - gray, 2 - black

bool dfs(int v) {
    color[v] = 1;
    for (int u : adj[v]) {
        if (color[u] == 0) {
            if (dfs(u)) return true;
        } else if (color[u] == 1) {
            return true;
        }
    }
    color[v] = 2;
    return false;
}

bool has_cycle() {
    color.assign(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        if (color[i] == 0 && dfs(i))
            return true;
    }
    return false;
}

int main() {
    cin >> n >> m;
    vector<pair<int, int>> edges(m);
    for (int i = 0; i < m; ++i) {
        cin >> edges[i].first >> edges[i].second;
        adj[edges[i].first].push_back(edges[i].second);
    }

    if (!has_cycle()) {
        cout << "YES\n";
        return 0;
    }

    for (pair<int, int> edge : edges) {
        int u = edge.first;
        int v = edge.second;
        adj[u].erase(find(adj[u].begin(), adj[u].end(), v));
        if (!has_cycle()) {
            cout << "YES\n";
            return 0;
        } 

        adj[u].push_back(v);
    }

    cout << "NO\n";
    return 0;
}
