#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const long long INF = 1e18;
const int NO_EDGE = 100000;

int main() {
    int N;
    cin >> N;
    
    vector<vector<long long>> g(N + 1, vector<long long>(N + 1));
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            cin >> g[i][j];
        }
    }
    
    vector<long long> dist(N + 1, 0);
    vector<int> prev(N + 1, -1);
    
    int cycle_start = -1;
    
    for (int iter = 0; iter < N; iter++) {
        cycle_start = -1;
        for (int u = 1; u <= N; u++) {
            for (int v = 1; v <= N; v++) {
                if (g[u][v] == NO_EDGE) continue; 
                if (dist[u] + g[u][v] < dist[v]) {
                    dist[v] = dist[u] + g[u][v];
                    prev[v] = u;
                    cycle_start = v;
                }
            }
        }
    }
    
    if (cycle_start == -1) {
        cout << "NO\n";
        return 0;
    }
    
    int v = cycle_start;
    for (int i = 0; i < N; i++) {
        v = prev[v];
    }
    
    vector<int> cycle;
    int cur = v;
    do {
        cycle.push_back(cur);
        cur = prev[cur];
    } while (cur != v);
    cycle.push_back(v);
    
    reverse(cycle.begin(), cycle.end());
    
    cout << "YES\n";
    cout << cycle.size() << "\n";
    for (int x : cycle) {
        cout << x << " ";
    }
    cout << "\n";
    
    return 0;
}