#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool isVowel(char c){
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

bool customCompare(char a, char b){
    bool va = isVowel(a), vb = isVowel(b);

    if(va != vb) return va;
    return a < b;
}

int main(){
    int n; cin >> n;
    string s; cin >> s;

    sort(s.begin(), s.end(), customCompare);
    cout << s;
}