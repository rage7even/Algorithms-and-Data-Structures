#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

string normalizeCityPrefix(const string& s) {
    if (s.empty()) return s;
    string t = s;
    t[0] = toupper(t[0]);
    for (size_t i = 1; i < t.size(); ++i) t[i] = tolower(t[i]);
    return t;
}

int main() {
    string P;
    int N;
    cin >> P >> N;

    vector<string> cities(N);
    for (int i = 0; i < N; i++) cin >> cities[i];

    for (int len = (int)P.size(); len >= 1; --len) {
        string suffix = P.substr(P.size() - len);
        string need = normalizeCityPrefix(suffix);

        vector<string> result;
        for (const string& city : cities) {
            if (city.size() >= (size_t)len && city.compare(0, len, need) == 0) {
                result.push_back(city);
            }
        }

        if (!result.empty()) {
            cout << result.size() << "\n";
            for (const string& name : result) cout << name << "\n";
            return 0;
        }
    }

    cout << 0 << endl;
}
