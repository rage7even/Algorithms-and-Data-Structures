#include <iostream>
#include <vector>
#include <unordered_set>
#include <string>
using namespace std;

typedef unsigned long long ull;
const ull B = 131;

vector<ull> hash_pref(const string& s) {
    int n = s.size();
    vector<ull> h(n + 1, 0);
    for (int i = 1; i <= n; ++i)
        h[i] = h[i - 1] * B + s[i - 1];
    return h;
}

vector<ull> pow_base(int n) {
    vector<ull> p(n + 1, 1);
    for (int i = 1; i <= n; ++i)
        p[i] = p[i - 1] * B;
    return p;
}

ull hash_sub(const vector<ull>& h, const vector<ull>& p, int l, int r) {
    return h[r] - h[l - 1] * p[r - l + 1];
}

bool match(const vector<string>& S, int len, string& res) {
    unordered_set<ull> shared;
    vector<ull> p = pow_base(5000);

    vector<ull> h0 = hash_pref(S[0]);
    int n0 = S[0].size();
    for (int i = 1; i + len - 1 <= n0; ++i)
        shared.insert(hash_sub(h0, p, i, i + len - 1));

    for (int k = 1; k < S.size(); ++k) {
        unordered_set<ull> temp;
        vector<ull> h = hash_pref(S[k]);
        int nk = S[k].size();
        for (int i = 1; i + len - 1 <= nk; ++i) {
            ull hs = hash_sub(h, p, i, i + len - 1);
            if (shared.count(hs)) temp.insert(hs);
        }
        shared = temp;
        if (shared.empty()) return false;
    }

    for (int i = 1; i + len - 1 <= n0; ++i) {
        ull hs = hash_sub(h0, p, i, i + len - 1);
        if (shared.count(hs)) {
            res = S[0].substr(i - 1, len);
            return true;
        }
    }
    return false;
}

int main() {
    int K;
    cin >> K;
    vector<string> S(K);
    for (int i = 0; i < K; ++i) cin >> S[i];

    int lo = 1, hi = S[0].size();
    string ans = "";

    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        string temp = "";
        if (match(S, mid, temp)) {
            ans = temp;
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }

    cout << ans << '\n';
    return 0;
}
