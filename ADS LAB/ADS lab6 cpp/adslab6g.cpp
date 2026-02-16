#include <bits/stdc++.h>
using namespace std;

int partition_qs(vector<pair<string,string>> &arr, int low, int high) {
    auto pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; ++j) {
        if (arr[j].first < pivot.first || (arr[j].first == pivot.first && arr[j].second < pivot.second)) {
            ++i;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort_qs(vector<pair<string,string>> &arr, int low, int high) {
    if (low < high) {
        int pi = partition_qs(arr, low, high);
        quickSort_qs(arr, low, pi - 1);
        quickSort_qs(arr, pi + 1, high);
    }
}

int main() {

    int n;
    if (!(cin >> n)) return 0;

    // current_name -> original_name
    unordered_map<string, string> cur2orig;
    // original_name -> current_name
    unordered_map<string, string> orig2cur;

    for (int i = 0; i < n; ++i) {
        string old_nick, new_nick;
        cin >> old_nick >> new_nick;

        string orig;
        if (cur2orig.find(old_nick) != cur2orig.end()) {
            orig = cur2orig[old_nick];
            cur2orig.erase(old_nick);
        } else {
            orig = old_nick;
        }
        cur2orig[new_nick] = orig;
        orig2cur[orig] = new_nick;
    }

    vector<pair<string,string>> result;
    result.reserve(orig2cur.size());
    for (auto &p : orig2cur) result.emplace_back(p.first, p.second);

    if (!result.empty()) quickSort_qs(result, 0, (int)result.size() - 1);

    cout << result.size() << "\n";
    for (auto &pr : result) {
        cout << pr.first << " " << pr.second << "\n";
    }
    return 0;
}
