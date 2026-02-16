#include <iostream>
#include <vector>

using namespace std;

vector<int> prefix_func(string s){
    int n = s.size();

    vector<int> p(n);
    p[0] = 0;

    for(int i = 1; i < n; i++){
        int j = p[i - 1];
        while(j > 0 && s[j] != s[i]) j = p[j - 1];

        if(s[j] == s[i]) j++;

        p[i] = j;
    }
    return p;
}

int main(){
    string s1, s2, t;
    cin >> s1 >> s2 >> t;

    string s1_mod = t + "#" + s1, s2_mod = t + "#" + s2;
    vector<int> p1 = prefix_func(s1_mod), p2 = prefix_func(s2_mod);

    int offset = t.size() + 1, cnt = 0;
    for(int i = offset; i < s1_mod.size() && s2_mod.size(); i++){
        if(p1[i] == t.size() && p2[i] == t.size()) cnt++;
    }

    cout << cnt;
}
