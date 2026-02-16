#include <bits/stdc++.h>
using namespace std;

char nextBalancedLetter(vector<char>& letters, char target) {
    int n = letters.size();
    int l = 0, r = n - 1;
    char ans = letters[0];
    while (l <= r) {
        int mid = (l + r) / 2;
        if (letters[mid] > target) {
            ans = letters[mid];
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<char> letters(n);
    for (int i = 0; i < n; i++) cin >> letters[i];
    char target;
    cin >> target;
    cout << nextBalancedLetter(letters, target) << "\n";
}
