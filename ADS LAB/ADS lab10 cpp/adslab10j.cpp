#include <bits/stdc++.h>
using namespace std;

const int MAXN = 100005;
vector<int> adj[MAXN];
vector<bool> visited(MAXN);
vector<int> parent(MAXN, -1);
vector<int> children_cnt(MAXN, 0);
int bigfam_cnt = 0;

void dfs(int v, int root) {
    visited[v] = true;
    for (int u : adj[v]) {
        if (!visited[u]) {
            parent[u] = v;
            dfs(u, root);
            children_cnt[v]++;
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    for (int i = 1; i <= n; ++i) {
        if (!visited[i]) {
            int root = i;
            for (int j = i + 1; j <= n; ++j)
                if (!visited[j] && !adj[j].empty())
                    root = min(root, j);
            dfs(root, root);
        }
    }

    for (int i = 1; i <= n; ++i) {
        if (parent[i] == -1) {
            bigfam_cnt++; // root если что
        } else if (children_cnt[i] > children_cnt[parent[i]]) {
            bigfam_cnt++;
        }
    }

    cout << bigfam_cnt << '\n';
    return 0;
}
