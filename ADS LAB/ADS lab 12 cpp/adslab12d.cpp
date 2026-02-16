#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

struct DSU {
    vector<int> parent, rank;
    DSU(int n) : parent(n), rank(n, 0) {
        for (int i = 0; i < n; i++) parent[i] = i;
    }
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    bool unite(int x, int y) {
        x = find(x); y = find(y);
        if (x == y) return false;
        if (rank[x] < rank[y]) swap(x, y);
        parent[y] = x;
        if (rank[x] == rank[y]) rank[x]++;
        return true;
    }
};

struct Edge {
    int u, v, w;
    bool operator<(const Edge& other) const {
        return w < other.w;
    }
};

int main() {
    
    int n;
    cin >> n;
    
    vector<pair<int, int>> coords(n);
    for (int i = 0; i < n; i++) {
        cin >> coords[i].first >> coords[i].second;
    }
    
    if (n == 1) {
        cout << "0\n";
        return 0;
    }
    
    vector<Edge> edges;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int w = abs(coords[i].first - coords[j].first) + abs(coords[i].second - coords[j].second);
            edges.push_back({i, j, w});
        }
    }
    
    sort(edges.begin(), edges.end());
    
    DSU dsu(n);
    
    int answer = 0;
    for (const Edge& e : edges) {
        dsu.unite(e.u, e.v);
        if (dsu.find(0) == dsu.find(n - 1)) {
            answer = e.w;
            break;
        }
    }
    
    cout << answer << "\n";
    
    return 0;
}