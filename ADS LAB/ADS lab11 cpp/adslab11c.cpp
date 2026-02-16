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

vector<int> parent;

int find(int x) {
    if (parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}

bool unite(int a, int b) {
    a = find(a);
    b = find(b);
    if (a == b) return false;
    parent[b] = a;
    return true;
}

int main() {
    int n, m;
    cin >> n >> m;
    int x, y;
    cin >> x >> y;

    vector<Edge> edges;
    for (int i = 0; i < m; ++i) {
        string type;
        int a, b, c;
        cin >> type >> a >> b >> c;
        int cost;
        if (type == "big") cost = x * c;
        else if (type == "small") cost = y * c;
        else cost = min(x, y) * c;
        edges.push_back({a - 1, b - 1, cost});
    }

    sort(edges.begin(), edges.end());
    parent.resize(n);
    for (int i = 0; i < n; ++i) parent[i] = i;

    int total = 0;
    for (const Edge& e : edges) {
        if (unite(e.u, e.v)) {
            total += e.cost;
        }
    }

    cout << total << "\n";
    return 0;
}
