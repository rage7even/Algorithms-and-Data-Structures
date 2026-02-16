#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> parent, rank_;

void make_set(int v) {
    parent[v] = v;
    rank_[v] = 0;
}

int find_set(int v) {
    if (v == parent[v])
        return v;
    return parent[v] = find_set(parent[v]);
}

bool union_sets(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a != b) {
        if (rank_[a] < rank_[b])
            swap(a, b);
        parent[b] = a;
        if (rank_[a] == rank_[b])
            rank_[a]++;
        return true;
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> g(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    parent.resize(n + 1);
    rank_.resize(n + 1);
    for (int i = 1; i <= n; i++) {
        make_set(i);
    }

    vector<bool> added(n + 1, false);
    vector<int> ans(n + 2, 0);
    int comp_count = 0;

    for (int i = n; i >= 1; i--) {
        added[i] = true;
        comp_count++;

        for (int j : g[i]) {
            if (added[j] && union_sets(i, j)) {
                comp_count--;
            }
        }

        ans[i] = comp_count;
    }

    for (int i = 2; i <= n; i++) {
        cout << ans[i] << "\n";
    }
    cout << "0\n";

    return 0;
}