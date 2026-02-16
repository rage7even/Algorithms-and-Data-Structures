#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<long long> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }
    
    string s(n, ' ');
    s[0] = char(p[0] + 97);
    
    for (int i = 1; i < n; i++) {
        long long diff = p[i] - p[i-1];
        long long power2 = 1;
        for (int j = 0; j < i; j++) {
            power2 *= 2;
        }
        long long char_val = diff / power2;
        s[i] = char(char_val + 97);
    }
    
    cout << s << endl;
    
    return 0;
}