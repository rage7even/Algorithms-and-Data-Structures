#include <iostream>
#include <vector>
#include <queue>
#include <functional>
using namespace std;

int main(){
    int n, m; cin >> n >> m;

    priority_queue<long long, vector<long long>, greater<long long>> minHeap;
    for(int i = 0; i < n; i++){
        long long x; cin >> x;
        minHeap.push(x);
    }

    long long oper = 0;
    while(minHeap.size() > 1 && minHeap.top() < m){
        long long d1 = minHeap.top(); minHeap.pop();
        long long d2 = minHeap.top(); minHeap.pop();
        long long d = d1 + 2 * d2;
        minHeap.push(d);
        oper++;  
    }

    if(minHeap.top() >= m) cout << oper;
    else cout << -1;
}