#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> e(n);
    for(int i = 0; i < n; i++){
        cin >> e[i];
    }
    int rnd; cin >> rnd;
    while(rnd--){
        int power; cin >> power;
        int cnt = 0; int sum = 0;
        for(int p : e){
            if(power >= p){
                cnt++;
                sum += p;
            }
        }
        cout << cnt << " " << sum << endl;
    }
}