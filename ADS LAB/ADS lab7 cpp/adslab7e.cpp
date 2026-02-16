#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

bool cmp(const vector<int>& a, const vector<int>& b){
    int sumA = accumulate(a.begin(), a.end(), 0);
    int sumB = accumulate(b.begin(), b.end(), 0);

    if(sumA != sumB) return sumA > sumB;

    return a < b;
}

void merge(vector<vector<int>>& table, int left, int mid, int right){
    int n1 = mid - left + 1, n2 = right - mid;

    vector<vector<int>> L(n1), R(n2);

    for(int i = 0; i < n1; i++) L[i] = table[left + i];
    for(int j = 0; j < n2; j++) R[j] = table[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while(i < n1 && j < n2){
        if(cmp(L[i], R[j])) table[k++] = L[i++];
        else table[k++] = R[j++];
    }

    while(i < n1) table[k++] = L[i++];
    while(j < n2) table[k++] = R[j++];
}

void mergeSort(vector<vector<int>>& table, int left, int right){
    if(left >= right) return;

    int mid = left + (right - left) / 2;
    mergeSort(table, left, mid);
    mergeSort(table, mid + 1, right);

    merge(table, left, mid, right);
}

int main(){
    int n, m; cin >> n >> m;
    vector<vector<int>> table(n, vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> table[i][j];
        }
    }

    mergeSort(table, 0, n - 1);

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << table[i][j] << " ";
        }
        cout << endl;
    }
}
