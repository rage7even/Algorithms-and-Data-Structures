#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n; long long f; cin >> n >> f;

    vector<int> c(n);
    int max_c = 0;
    for(int i = 0; i < n; i++){
        cin >> c[i];
        if(c[i] > max_c) max_c = c[i];
    }

    long long low = 1, high = max_c;
    long long ans = high;

    while(low <= high){
        long long mid = low + (high - low) / 2;
        long long flights = 0;

        for(int i = 0; i < n; i++){
            flights += (c[i] + mid - 1) / mid;
            if(flights > f) break;
        }

        if(flights <= f){
            ans = mid;
            high = mid - 1;
        }
        else low = mid + 1;
    }
    cout << ans;
}