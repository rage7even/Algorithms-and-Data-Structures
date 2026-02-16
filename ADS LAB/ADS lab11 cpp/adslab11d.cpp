#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, cost;
    bool operator<(const Edge& other) const {
        return cost < other.cost;
    }
};

int find(int x, vector<int>& parent) {
    if (parent[x] != x)
        parent[x] = find(parent[x], parent);
    return parent[x];
}

bool unite(int a, int b, vector<int>& parent) {
    a = find(a, parent);
    b = find(b, parent);
    if (a == b) return false;
    parent[b] = a;
    return true;
}

int main() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    vector<Edge> edges;
    vector<int> parent(n);
    for (int i = 0; i < n; ++i) parent[i] = i;

    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j) {
            cin >> a[i][j];
            if (i < j) {
                if (a[i][j] == 0) {
                    unite(i, j, parent);
                } else {
                    edges.push_back({i, j, a[i][j]});
                }
            }
        }

    sort(edges.begin(), edges.end());
    int total = 0;
    for (const Edge& e : edges) {
        if (unite(e.u, e.v, parent)) {
            total += e.cost;
        }
    }

    cout << total << "\n";
    return 0;
}
