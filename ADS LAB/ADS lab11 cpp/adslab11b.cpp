#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> ducks(n);
    int total = 0;
    int minDuck = 1e9;

    for (int i = 0; i < n; ++i) {
        cin >> ducks[i];
        total += ducks[i];
        minDuck = min(minDuck, ducks[i]);
    }

    int cost = total + minDuck * (n - 2);
    cout << cost << "\n";
    return 0;
}
