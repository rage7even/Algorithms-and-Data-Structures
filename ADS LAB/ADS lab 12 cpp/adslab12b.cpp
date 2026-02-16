#include <bits/stdc++.h>
using namespace std;
using pii = pair<int,int>;
const int INF = 1000000000;

vector<int> dijkstra(int start, const vector<vector<pii>>& g) {
    int n = g.size();
    vector<int> dist(n, INF);
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    dist[start] = 0;
    pq.push(make_pair(0, start));

    while (!pq.empty()) {
        pair<int,int> top = pq.top();
        pq.pop();
        int d = top.first;
        int u = top.second;
        if (d > dist[u]) continue;

        for (size_t i = 0; i < g[u].size(); i++) {
            int v = g[u][i].first;
            int w = g[u][i].second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push(make_pair(dist[v], v));
            }
        }
    }
    return dist;
}

int main() {

    int N, M;
    cin >> N >> M;
    vector<vector<pii>> g(N+1);
    for (int i = 0; i < M; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        g[u].push_back(make_pair(v, c));
        g[v].push_back(make_pair(u, c));
    }

    int s, a, b, f;
    cin >> s >> a >> b >> f;

    vector<int> ds = dijkstra(s, g);
    vector<int> da = dijkstra(a, g);
    vector<int> db = dijkstra(b, g);

    long long path1 = (long long)ds[a] + da[b] + db[f];
    long long path2 = (long long)ds[b] + db[a] + da[f];

    long long ans = INF;
    if (ds[a] < INF && da[b] < INF && db[f] < INF) ans = min(ans, path1);
    if (ds[b] < INF && db[a] < INF && da[f] < INF) ans = min(ans, path2);

    if (ans >= INF) {
        cout << -1 << "\n";
    } else {
        cout << ans << "\n";
    }

    return 0;
}
