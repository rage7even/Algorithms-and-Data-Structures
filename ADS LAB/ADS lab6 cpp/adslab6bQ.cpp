#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int partition(vector<int>& v, int low, int high){
    int pivot = v[high];
    int i = low - 1;

    for(int j = low; j < high; j++){
        if(v[j] < pivot){
            i++;
            swap(v[i], v[j]);
        }
    }

    swap(v[i + 1], v[high]);
    return i + 1;
}

void quickSort(vector<int>& v, int low, int high){
    if(low < high){
        int pi = partition(v, low, high);

        quickSort(v, low, pi - 1);
        quickSort(v, pi + 1, high);
    }
}

int main(){
    int n, m; cin >> n >> m;
    vector<int> a(n), b(m);

    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < m; i++) cin >> b[i];

    quickSort(a, 0, a.size() - 1);
    quickSort(b, 0, b.size() - 1);

    int i = 0, j = 0;
    while(i < n && j < m){
        if(a[i] == b[j]){
            cout << a[i] << " ";
            i++; j++;
        }
        else if(a[i] < b[j]){
            i++;
        }
        else j++;
    }
}