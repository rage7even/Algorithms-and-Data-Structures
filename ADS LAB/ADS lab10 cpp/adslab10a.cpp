#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    int n , m; cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));
    vector<vector<bool>> visited(n, vector<bool>(m, false));

    queue<pair<int, int>> q;
    queue<int> qtime;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> grid[i][j];

            if(grid[i][j] == 2){
                q.push({i, j});
                qtime.push(0);
                visited[i][j] = true;
            }
            else if(grid[i][j] == 0){
                visited[i][j] = true;
            }
        }
    }

    int dx[] = {-1, 1, 0, 0}, dy[] = {0, 0, -1, 1};
    int maxTime = 0;

    while(!q.empty()){
        int x = q.front().first;
        int y = q.front().second;

        int time = qtime.front();

        q.pop();
        qtime.pop();

        maxTime = max(maxTime, time);

        for(int i = 0; i < 4; i++){
            int nx = x + dx[i], ny = y + dy[i]; // n = next

            if(nx >= 0 && nx < n && ny >= 0 && ny < m && visited[nx][ny] == false && grid[nx][ny] == 1){
                visited[nx][ny] = true;

                q.push({nx, ny});
                qtime.push(time + 1);
            }
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == 1 && visited[i][j] == false){
                cout << -1 << endl;
                return 0;
            }
        }
    }

    cout << maxTime;
}