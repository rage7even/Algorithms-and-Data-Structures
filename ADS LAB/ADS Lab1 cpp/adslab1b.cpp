#include <iostream>
#include <vector>
#include <stack>
using namespace std;
int main() {
    int n;
    cin >>  n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    stack<int> s;
    vector<int> b(n);
    for (int i = 0; i < n; i++) {
        while(!s.empty() && s.top() > a[i] ){ 
            s.pop();
        }
        if(!s.empty()){
            b[i] = s.top();
        }
        else{
            b[i] = -1;
        }
        s.push(a[i]);
    }
    for (int i = 0; i < n; i++) {
        cout << b[i] << " ";
    }

} 