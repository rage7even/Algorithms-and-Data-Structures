#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> events(n+1), endEvents(n+1);
    for (int i = 0; i < m; ++i) {
        int l, r, c;
        cin >> l >> r >> c;
        events[l].push_back(c);
        endEvents[r-1].push_back(c);
    }

    multiset<int> active;
    long long total = 0;

    for (int i = 1; i <= n-1; ++i) {
        for (int c : events[i]) active.insert(c);
        total += *active.begin();
        for (int c : endEvents[i]) {
            auto it = active.find(c);
            if (it != active.end()) active.erase(it);
        }
    }

    cout << total << "\n";
    return 0;
}
