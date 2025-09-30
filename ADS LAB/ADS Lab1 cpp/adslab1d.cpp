#include <iostream>
#include <string>
#include <stack>
using namespace std;
 int main(){
    string s;
    cin >> s;
    if (s.size() % 2 != 0){
        cout << "NO";
        return 0;
    }
    stack<char> st;
    for (char c : s) {
        if(!st.empty() && st.top() == c) st.pop();
        else st.push(c);

    }
    if (st.empty()) cout << "YES";
    else cout << "NO";
 }
