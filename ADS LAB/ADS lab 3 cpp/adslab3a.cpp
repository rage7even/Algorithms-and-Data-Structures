#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t; cin >> t;
    vector<int> v(t);
    for(int i = 0; i < t; i++){
        cin >> v[i];
    }

    int n, m; cin >> n >> m;
    vector<vector<int>> matrix(n, vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> matrix[i][j];
        }
    }

    for(int q = 0; q < t; q++){
        int x = v[q];
        bool found = false;

        for(int j = 0; j < m; j++){
            int low = 0, high = n-1;
            while(low <= high){
                int mid = low + (high - low) / 2;
                if(matrix[mid][j] == x){
                    cout << mid << " " << j << endl;
                    found = true;
                    break;
                }
                else if(matrix[mid][j] > x){
                    low = mid + 1;
                }
                else{//matrix[mid][j] > x
                    high = mid - 1;
                }
            }
        }

        if(!found){
            cout << -1 << endl;
        }
    }
}