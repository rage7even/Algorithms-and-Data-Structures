#include <iostream>
#include <deque>
using namespace std;

int main(){
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int a; cin >> a;
        deque<int> rf;
        for(int j = a; j > 0; j--){
            rf.push_front(j);
            if(rf.size() == 1) continue;
            int b = j;
            while(b > 0){
                int elem = rf.back(); rf.pop_back();
                rf.push_front(elem); b--;
            }
        }

        for(int x : rf){
            cout << x << " ";
        }
        cout << '\n';
    }
}