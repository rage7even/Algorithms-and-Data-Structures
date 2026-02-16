#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size(), cnt = 0;

    vector<int> pi(n);
    for (int i = 1; i < n; ++i) {
        int j = pi[i - 1];
        while (j > 0 && s[i] != s[j]) j = pi[j - 1];
        if (s[i] == s[j]) j++;
        pi[i] = j;
    }

    for (int len = 1; 2 * len < n; ++len) {
        bool match = true;
        for (int i = 0; i < len; ++i) {
            if (s[i] != s[len + i]) {
                match = false;
                break;
            }
        }
        if (match) cnt++;
    }

    cout << cnt << "\n";
}
