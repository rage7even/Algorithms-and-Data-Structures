#include <iostream>
#include <deque>

using namespace std;

int main() {
    deque<int> boris, nursik;
    int card;
    
    for (int i = 0; i < 5; i++) {
        cin >> card;
        boris.push_back(card);
    }
    
    for (int i = 0; i < 5; i++) {
        cin >> card;
        nursik.push_back(card);
    }
    
    int moves = 0;
    while (!boris.empty() && !nursik.empty() && moves < 1000000) {
        int b = boris.front();
        int n = nursik.front();
        boris.pop_front();
        nursik.pop_front();
        
        if (b == 0 && n == 9) {
            boris.push_back(b);
            boris.push_back(n);
        } else if (b == 9 && n == 0) {
            nursik.push_back(b);
            nursik.push_back(n);
        } else if (b > n) {
            boris.push_back(b);
            boris.push_back(n);
        } else {
            nursik.push_back(b);
            nursik.push_back(n);
        }
        
        moves++;
    }
    
    if (boris.empty()) {
        cout << "Nursik " << moves << endl;
    } else if (nursik.empty()) {
        cout << "Boris " << moves << endl;
    } else {
        cout << "blin nichya" << endl;
    }
    
    return 0;
}