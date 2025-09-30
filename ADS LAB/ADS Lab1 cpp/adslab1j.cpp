#include <iostream>
#include <deque>
using namespace std;
int main(){
    deque<int> nums;
    while(true){
        char c;
        cin >> c;
        if(c == '!') {
            break;
        }
        if(c == '+') {
            int n;
            cin >> n;
            nums.push_front(n);
        }
        else if(c == '-') {
            int n;
            cin >> n;
            nums.push_back(n);
        }
        else{
            if(nums.empty()) {
                cout << "error" << '\n';
                continue;
            }
            else{
                int sum = nums.front() + nums.back();
                if (nums.size() == 1) {
                    nums.pop_front();
                } else {
                    nums.pop_front();
                    nums.pop_back();
                }
                cout << sum << '\n';
            }

        }
    }
}
