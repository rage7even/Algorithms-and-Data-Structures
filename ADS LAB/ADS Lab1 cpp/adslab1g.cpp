#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int num){
    if (num < 2) return false;
    for (int i = 2; i <= sqrt(num);i++){
        if (num % i == 0) return false;
    }
    return true;
    
}

int main(){
    int n;
    cin >> n;

    int cnt1 = 0,cnt2 = 0;
    
    int num1 = 1;
    while(cnt2 < n) {
        num1++;
        if(isPrime(num1)){
            cnt1++;
            if(isPrime(cnt1)){
                cnt2++;
            }
        }
        
    }
    cout << num1;
}