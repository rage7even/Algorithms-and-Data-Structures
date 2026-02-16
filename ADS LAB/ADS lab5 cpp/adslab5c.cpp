#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n, m; cin >> n >> m;

    priority_queue<long long> pq;
    for(int i = 0; i < n; i++){
        long long x; cin >> x;
        pq.push(x);
    }

    long long max_amnt_money = 0;

    while(m--){
        long long maxVal = pq.top(); pq.pop();

        max_amnt_money += maxVal;

        pq.push(maxVal - 1);
    }

    cout << max_amnt_money;
}