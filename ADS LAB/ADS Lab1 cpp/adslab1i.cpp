#include <iostream>
#include <queue>
using namespace std;
int main(){
    int n; cin >> n;
    string s; cin >> s;
    queue<int> sk, kt;
    for(int i = 0; i < n; i++){
        if(s[i] == 'S') sk.push(i);
        else kt.push(i);
    }
    while(!sk.empty() && !kt.empty()) {
        int iS = sk.front(); sk.pop();
        int iK = kt.front(); kt.pop();
        if(iS < iK) sk.push(iS + n);
        else kt.push(n + iK);
    }

    if(sk.empty()) cout << "KATSURAGI";
    else cout << "SAKAYANAGI";
}
