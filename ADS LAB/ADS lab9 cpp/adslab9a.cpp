#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<int> prefixFunc(const string& p){
    int m = p.size();
    vector<int> pi(m);

    for(int i = 1; i < m; i++){
        int j = pi[i - 1];
        while(j > 0 && p[i] != p[j]) j = pi[j - 1];

        if(p[i] == p[j]) j++;

        pi[i] = j;
    }

    return pi;
}

bool kmp_search(const string& t, const string& p){
    vector<int> pi = prefixFunc(p);
    vector<int> res;

    int n = t.size(), m = p.size();
    int j = 0;
    for(int i = 0; i < n; i++){
        while(j > 0 && t[i] != p[j]) j = pi[j - 1];

        if(t[i] == p[j]) j++;

        if(j == m) return true;
    }

    return false;
}

int main(){
    string a, b;
    cin >> a >> b;

    string repeated = a;
    int cnt = 1;

    while(repeated.size() < b.size()){
        repeated += a;
        cnt++;
    }

    if(kmp_search(repeated, b)){
        cout << cnt;
        return 0;
    }

    repeated += a;
    cnt++;

    if(kmp_search(repeated, b)) cout << cnt;
    else cout << -1;
}