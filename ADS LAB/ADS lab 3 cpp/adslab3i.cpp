#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int target; cin >> target;
    int l = 0, r = n - 1;
    bool found = false;

    while(l <= r){
        int mid = l + (r - l) / 2;
        if(a[mid] == target){
            cout << "Yes";
            found = true;
            break;
        }
        else if(a[mid] < target){
            l = mid + 1;
        }
        else{// a[mid] > target
            r = mid - 1;
        }
    }
     if(!found) cout << "No";
}