#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int cntInRange(const vector<int>& arr, int l, int r){
    auto left = lower_bound(arr.begin(), arr.end(), l);
    auto right = upper_bound(arr.begin(), arr.end(), r);
    return right - left;
}

int main(){
    int n, q; cin >> n >> q;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    sort(a.begin(),a.end());

    while(q--){
        int l1, r1, l2, r2;
        cin >> l1 >> r1 >> l2 >> r2;

        int c1 = cntInRange(a, l1 ,r1);
        int c2 = cntInRange(a, l2 ,r2);

        int overlapL = max(l1, l2);
        int overlapR = min(r1, r2);
        int coverlap = 0;
        if(overlapL <= overlapR) coverlap = cntInRange(a, overlapL, overlapR);

        int total = c1 + c2 - coverlap;
        cout << total << endl;
    }
}