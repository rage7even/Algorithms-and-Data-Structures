#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    int A, B;
    cin >> A >> B;

    unordered_map<int, int> parent;
    queue<pair<int, int>> q;
    q.push(make_pair(A, 0));
    parent[A] = -1;

    int limit = max(A, B) * 2;

    while (!q.empty()) {
        pair<int, int> current = q.front();
        q.pop();
        int x = current.first;
        int steps = current.second;

        if (x == B) {
            cout << steps << endl;

            vector<int> path;
            while (parent[x] != -1) {
                path.push_back(x);
                x = parent[x];
            }

            reverse(path.begin(), path.end());

            for (int i = 0; i < path.size(); ++i)
                cout << path[i] << " ";
            cout << endl;
            return 0;
        }

        if (x * 2 <= limit && parent.find(x * 2) == parent.end()) {
            q.push(make_pair(x * 2, steps + 1));
            parent[x * 2] = x;
        }

        if (x > 1 && parent.find(x - 1) == parent.end()) {
            q.push(make_pair(x - 1, steps + 1));
            parent[x - 1] = x;
        }
    }

    cout << -1 << endl;
    return 0;
}
