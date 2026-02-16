#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& a, int l, int mid, int r){
    int n1 = mid - l + 1;
    int n2 = r - mid;

    vector<int> L(n1);
    vector<int> R(n2);

    for(int i = 0; i < n1; i++) L[i] = a[l + i];
    for(int i = 0; i < n2; i++) R[i] = a[mid + 1 + i];

    int i = 0, j = 0, k = l;

    while(i < n1 && j < n2){
        if(L[i] <= R[j]) a[k++] = L[i++];
        else a[k++] = R[j++];
    }
    
    while(i < n1) a[k++] = L[i++];
    while(j < n2) a[k++] = R[j++];
}

void mergeSort(vector<int>& a, int l, int r){
    if(l < r){
        int mid = l + (r - l) / 2;

        mergeSort(a, l, mid);
        mergeSort(a, mid + 1, r);

        merge(a, l, mid, r);
    }
}

int main(){
    int n; cin >> n;
    int ncopy = n;
    vector<int> a;
    while(n--){
        int num; cin >> num;
        a.push_back(num);
    }
    int m; cin >> m;
    int mcopy = m;
    while(m--){
        int num; cin >> num;
        a.push_back(num);
    }

    mergeSort(a, 0, (ncopy + mcopy)- 1);

    for(int num : a) cout << num << " ";
}
