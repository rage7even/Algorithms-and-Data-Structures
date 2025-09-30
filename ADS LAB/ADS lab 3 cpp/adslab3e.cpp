#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n, k; cin >> n >> k;
    vector<int> t(n);
    for(int i = 0; i < n; i++){
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >>y2;
        t[i] = max(x2,y2);
    }

    sort(t.begin(), t.end());
    cout << t[k-1];
}