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

vector<int> kmp_search(const string& t, const string& p ){
    vector<int> pi = prefixFunc(p), pos_s;
    int n = t.size(), m = p.size(), j = 0;

    for(int i = 0; i < n; i++){
        while(j > 0 && t[i] != p[j]) j = pi[j - 1];

        if(t[i] == p[j]) j++;

        if(j == m){
            pos_s.push_back(i - m + 1);
            j = pi[j - 1];
        }
    }

    return pos_s;
}

int main(){
    string s1, s2;
    cin >> s1 >> s2;

    vector<int> matches = kmp_search(s1, s2);

    cout << matches.size() << endl;
    for(int pos : matches) cout << pos + 1 << " ";
}