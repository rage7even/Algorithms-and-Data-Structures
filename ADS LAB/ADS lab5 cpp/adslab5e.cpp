#include <iostream>
#include <queue>
#include <vector>
#include <functional>
using namespace std;

int main(){
    long long n, k; cin >> n >> k;

    priority_queue<long long, vector<long long>, greater<long long>> pq;
    
    long long sum = 0;
    while(n--){
        string s; cin >> s;

        if(s == "insert"){
            long long x; cin >> x;

            if(pq.size() < k){
                pq.push(x);
                sum += x;
            }
            else if(x > pq.top()){
                sum -= pq.top();
                pq.pop();
                pq.push(x);
                sum += x;
            }
        }
        else if(s == "print") cout << sum << endl;
    }
}