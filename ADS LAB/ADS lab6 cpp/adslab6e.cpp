#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int>& col, int low, int high){
    int pivot = col[high];
    int i = low - 1;

    for(int j = low; j < high; j++){
        if(col[j] < pivot){
            i++;
            swap(col[i], col[j]);
        }
    }
    swap(col[i + 1], col[high]);
    return i + 1;
}

void quickSort(vector<int>& col, int low, int high){
    if(low < high){
        int pi = partition(col, low, high);

        quickSort(col, low, pi - 1);
        quickSort(col, pi + 1, high);
    }
}

int main(){
    int n, m; cin >> n >> m;
    vector<vector<int>> matrix(n, vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> matrix[i][j];
        }
    }

    for(int j = 0; j < m; j++){
        vector<int> col;
        for(int i = 0; i < n; i++){
            col.push_back(matrix[i][j]);
        }

        quickSort(col, 0, n - 1);

        for(int i = 0; i < n; i++){
            matrix[i][j] = col[i];
        }
    }
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) cout << matrix[i][j] << " ";
        cout << '\n';
    }
}