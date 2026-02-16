#include <iostream>
#include <vector>
#include <string>
using namespace std;

typedef unsigned long long ull;
const ull base = 131;

ull get_hash(int l, int r, const vector<ull>& h, const vector<ull>& p) {
    return h[r] - h[l - 1] * p[r - l + 1];
}

int main() {
    int N;
    while (cin >> N) {
        if (N == 0) break;

        vector<string> patterns(N);
        for (int i = 0; i < N; ++i)
            cin >> patterns[i];

        string text;
        cin >> text;
        int t_len = text.size();

        vector<ull> h(t_len + 1, 0), p(t_len + 1, 1);
        for (int i = 1; i <= t_len; ++i) {
            h[i] = h[i - 1] * base + text[i - 1];
            p[i] = p[i - 1] * base;
        }

        vector<int> freq(N, 0);
        int max_freq = 0;

        for (int i = 0; i < N; i++) {
            int len = patterns[i].size();
            ull pat_hash = 0;
            for (char c : patterns[i])
                pat_hash = pat_hash * base + c;

            for (int j = 1; j + len - 1 <= t_len; j++) {
                if (get_hash(j, j + len - 1, h, p) == pat_hash)
                    freq[i  ]++;
            }

            max_freq = max(max_freq, freq[i]);
        }

        cout << max_freq << '\n';
        for (int i = 0; i < N; ++i) {
            if (freq[i] == max_freq)
                cout << patterns[i] << '\n';
        }
    }

    return 0;
}
