#include <iostream>
#include <vector>

using namespace std;

vector<int> get_hash(string s){
    int n = s.size();
    vector<int> h(n);

    int p = 31, p_pow = 1;
    h[0] = s[0];

    for(int i = 1; i < n; i++){
        p_pow *= p;
        h[i] = h[i - 1] + s[i] * p_pow;
    }

    return h;
}

int main(){
    string s; cin >> s;
    int n; cin >> n;

    vector<bool> covered(s.size(), false);

    for(int k = 0; k < n; k++){
        string t; cin >> t;
        int s_size = s.size(), t_size = t.size();

        vector<int> p(s_size); p[0] = 1;
        for(int i = 1; i < s_size; i++) p[i] = p[i - 1] * 31;

        int h_t = get_hash(t)[t.size() - 1];
        vector<int> h_s = get_hash(s);

        for(int i = 0; i < s_size - t_size + 1; i++){
            int j = i + t_size - 1;
            int hash_i_j = h_s[j];
            if(i > 0) hash_i_j = hash_i_j - h_s[i - 1];

            if(hash_i_j == h_t * p[i]){
                for(int pos = i; pos <= j; pos++){
                    covered[pos] = true;
                }
            }
        }
    }

    bool found = true;
    for(int i = 0; i < s.size(); i++){
        if(!covered[i]){
            cout << "NO";
            found = false; break;
        }
    }
    if(found) cout << "YES";
}