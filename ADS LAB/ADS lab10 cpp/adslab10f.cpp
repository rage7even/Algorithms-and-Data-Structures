#include <bits/stdc++.h>
using namespace std;

const int MAXN = 100005;
vector<int> adj[MAXN];
vector<int> comp(MAXN, -1);

void dfs(int v, int c) {
    comp[v] = c;
    for (int u : adj[v]) {
        if (comp[u] == -1)
            dfs(u, c);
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

    int cid = 0;
    for (int i = 1; i <= n; ++i) {
        if (comp[i] == -1)
            dfs(i, cid++);
    }

    int s, f;
    cin >> s >> f;

    if(comp[s] == comp[f]) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;
}