#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int bfs(int n, vector<vector<int>>& adj, int start, int end){
    vector<bool> visited(n, false);
    vector<int> dist(n, -1);
    queue<int> q;

    start--; end--;

    visited[start] = true;
    dist[start] = 0;
    q.push(start);

    while(!q.empty()){
        int a = q.front(); q.pop();

        for(int b = 0; b < n; b++){
            if(adj[a][b] == 1 && visited[b] == false){
                visited[b] = true;
                dist[b] = dist[a] + 1;
                q.push(b);
            }
        }
    }

    return dist[end];
}

int main(){
    int n; cin >> n;
    vector<vector<int>> adj(n, vector<int> (n));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++)
            cin >> adj[i][j];
    }

    int start, end;
    cin >> start >> end;

    int res = bfs(n, adj, start, end);
    cout << res;
}

