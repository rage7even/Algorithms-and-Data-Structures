#include <iostream>
#include <vector>
#include <string>
using namespace std;

using ull = unsigned long long;
const ull base = 131;

ull get_hash(int l, int r, const vector<ull>& h, const vector<ull>& p) {
    return h[r] - h[l - 1] * p[r - l + 1];
}

int main() {
    string s;
    cin >> s;
    int n = s.size();

    vector<ull> h(n + 1, 0), p(n + 1, 1);
    for (int i = 1; i <= n; i++) {
        h[i] = h[i - 1] * base + s[i - 1];
        p[i] = p[i - 1] * base;
    }

    int q;
    cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        ull target = get_hash(l, r, h, p);
        int len = r - l + 1;
        int cnt = 0;

        for (int i = 1; i + len - 1 <= n; i++) {
            if (get_hash(i, i + len - 1, h, p) == target)
                cnt++;
        }

        cout << cnt << endl;
    }

    return 0;
}
