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

int kmp_shift(const string& s1, const string& s2){
    if(s1.size() != s2.size()) return -1;

    string doubled = s1 + s1;
    vector<int> pi = prefixFunc(s2);

    int j = 0;
    for(int i = 0; i < doubled.size(); i++){
        while(j > 0 && doubled[i] != s2[j]) j = pi[j - 1];

        if(doubled[i] == s2[j]) j++;

        if(j == s2.size()){
            int pos = i - s2.size() + 1;

            if(pos < s1.size()) return (s1.size() - pos) % s1.size();
            else return -1;
        }
    }

    return -1;
}

int main(){
    string s1, s2; cin >> s1 >> s2;

    cout << kmp_shift(s1, s2);
}