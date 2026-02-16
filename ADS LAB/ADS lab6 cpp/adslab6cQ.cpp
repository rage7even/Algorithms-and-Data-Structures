#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int partition(vector<int>& a, int low, int high){
    int pivot = a[high];
    int i = low - 1;

    for(int j = low; j < high; j++){
        if(a[j] < pivot){
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[high]);
    return i + 1;
}

void quickSort(vector<int>& a, int low, int high){
    if(low < high){
        int pi = partition(a, low, high);

        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

int main(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];

    quickSort(a, 0, n - 1);

    int minDiff = INT_MAX;
    for(int i = 1; i < n; i++){
        minDiff = min(minDiff, a[i] - a[i - 1]);
    }
    for(int i = 1; i < n; i++){
        if(a[i] - a[i - 1] == minDiff) cout << a[i - 1] << " " << a[i] << " ";
    }
}