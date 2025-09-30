#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
int main(){
    int n, k; cin >> n >> k;
    vector<int> a(n);
    vector<int> p(n+1);

    p[0] = 0;
    for(int i = 0; i < n; i++){
        cin >> a[i];
        p[i+1] = p[i] + a[i];
    }

    int l = 1, r = n, ans = n+1;
    int it = 0;
    while(l <= r){
        int mid = (l + r) / 2;
        if(p[mid] >= k){
            l = mid + 1;
            ans = mid;
        }
        else{
            r = mid - 1;
        }
    }
    cout << ans;
}