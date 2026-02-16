#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int ipow(int base, int exp){
    int res = 1;
    while(exp--) res *= base;
    
    return res;
}

vector<int> result;

void build(vector<int>& a, int l, int r){
    if(l > r) return;

    int mid = l + (r - l) / 2;
    result.push_back(a[mid]);

    build(a, l, mid - 1);
    build(a, mid + 1, r);
}

int main(){
    int n; cin >> n;

    int size = ipow(2, n) - 1;

    vector<int> a(size);
    for(int i = 0; i < size; i++) cin >> a[i];

    sort(a.begin(), a.end());

    build(a, 0, size - 1);

    for(int x : result) cout << x << " ";
}
