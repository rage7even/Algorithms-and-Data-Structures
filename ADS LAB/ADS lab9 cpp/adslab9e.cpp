#include <iostream>
#include <string>
#include <vector>
using namespace std;

int prefixOverlap(const string& s) {
    int n = s.size();
    vector<int> pi(n);
    
    for (int i = 1; i < n; i++) {
        int j = pi[i - 1];

        while (j > 0 && s[i] != s[j]) j = pi[j - 1];

        if (s[i] == s[j]) j++;

        pi[i] = j;
    }

    return pi[n - 1];
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        long long k;
        cin >> s >> k;

        int n = s.size();
        int overlap = prefixOverlap(s);

        long long result = n + (k - 1) * (n - overlap);
        cout << result << "\n";
    }
}
