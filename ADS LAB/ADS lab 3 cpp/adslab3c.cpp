#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, q; cin >> n >> q;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }


    while(q--){
        int l1, r1, l2, r2;
        cin >> l1 >> r1 >> l2 >> r2;
        int cnt = 0;
        for(int num : a){
            if(l1 <= num && r1 >= num || l2 <= num && r2 >= num){
                cnt++;
            }
        }
        cout << cnt << endl;
    }
}
