#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<long long>> dist(n, vector<long long>(n));
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            cin >> dist[i][j];

    vector<int> order(n);
    for (int i = 0; i < n; ++i) {
        cin >> order[i];
        order[i]--; // 0-based
    }

    vector<char> active(n, false);
    vector<long long> result;
    result.reserve(n);

    for (int k = 0; k < n; ++k) {
        int v = order[k];
        active[v] = true;

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                dist[i][j] = min(dist[i][j], dist[i][v] + dist[v][j]);
            }
        }
        long long mx = 0;
        for (int i = 0; i < n; ++i) if (active[i]) {
            for (int j = 0; j < n; ++j) if (active[j]) {
                mx = max(mx, dist[i][j]);
            }
        }
        result.push_back(mx);
    }

    for (long long x : result) cout << x << "\n";
    return 0;
}
