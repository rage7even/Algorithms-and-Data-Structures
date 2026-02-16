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

int kmp_algo(const string& t, const string& p){
    vector<int> pi = prefixFunc(p);

    int cnt = 0, j = 0, n = t.size(), m = p.size();

    for(int i = 0; i < n; i++){
        while(j > 0 && t[i] != p[j]) j = pi[j - 1];

        if(t[i] == p[j]) j++;

        if(j == m){
            cnt++;
            j = pi[j - 1];
        }
    }

    return cnt;
}

int main(){
    string s, T;
    int K;
    cin >> s >> K >> T;

    int found = kmp_algo(T, s);
    if(found >= K) cout << "YES";
    else cout << "NO";
}