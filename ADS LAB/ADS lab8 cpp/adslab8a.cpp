#include <iostream>
#include <vector>
#include <unordered_set>
#include <string>
using namespace std;

using ull = unsigned long long;
const ull MOD = 1e9 + 7;
const ull BASE = 11;

ull get_hash(const string& s){
    ull h = 0, p = 1;
    for(char c : s){
        h = (h + (ull)(c - 47) * p) % MOD;
        p = (p * BASE) % MOD;
    }

    return h;
}   

int main(){
    int n; cin >> n;

    vector<string> d(2 * n);
    unordered_set<string> st;

    for(int i = 0; i < 2 * n; i++){
        cin >> d[i];
        st.insert(d[i]);
    }

    int cnt = 0;
    for(int i = 0; i < 2 * n; i++){
        if(cnt == n) break;

        ull hs = get_hash(d[i]);
        string hs_str = to_string(hs);
        
        if(st.count(hs_str)){
            cout << "Hash of string \"" << d[i] << "\" is " << hs_str << endl;
            cnt++;
        }
    }
    return 0;
}