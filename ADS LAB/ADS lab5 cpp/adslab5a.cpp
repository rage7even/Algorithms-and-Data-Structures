#include <iostream>
#include <vector>
#include <queue>
#include <functional>
using namespace std;

int main(){
    int n; cin >> n;

    priority_queue<long long, vector<long long>, greater<long long>> minHeap;

    for(int i = 0; i < n; i++){
        long long x; cin >> x;
        minHeap.push(x);
    }

    long long totalCost = 0;

    while(minHeap.size() > 1){
        long long a = minHeap.top(); minHeap.pop();
        long long b = minHeap.top(); minHeap.pop();

        long long cost = a + b;
        totalCost += cost;
        minHeap.push(cost);
    }
    cout << totalCost;
}