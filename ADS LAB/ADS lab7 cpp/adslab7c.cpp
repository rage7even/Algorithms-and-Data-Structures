#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& v, int left, int mid, int right){
    int n1 = mid - left + 1, n2 = right - mid;
    
    vector<int> L(n1), R(n2);
    for(int i = 0; i < n1; i++) L[i] = v[left + i];
    for(int j = 0; j < n2; j++) R[j] = v[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while(i < n1 && j < n2){
        if(L[i] <= R[j]) v[k++] = L[i++];
        else v[k++] = R[j++];
    }

    while(i < n1) v[k++] = L[i++];
    while(j < n2) v[k++] = R[j++];
}

void mergeSort(vector<int>& v, int left, int right){
    if(left < right){
        int mid = left + (right - left) / 2;
        
        mergeSort(v, left, mid);
        mergeSort(v, mid + 1, right);

        merge(v, left, mid, right);
    }
}

int main(){
    int n, m; cin >> n >> m;
    vector<int> a(n), b(m);
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < m; i++) cin >> b[i];

    mergeSort(a, 0, n - 1);
    mergeSort(b, 0, m - 1);

    int i = 0, j = 0;
    while(i < n && j < m){
        if(a[i] == b[j]){
            cout << a[i] << " ";
            i++; j++;
        }
        else if(a[i] < b[j]) i++;
        else j++;
    }
}