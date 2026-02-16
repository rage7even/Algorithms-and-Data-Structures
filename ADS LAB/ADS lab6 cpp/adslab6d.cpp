#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int partition(vector<long long>& d, int low, int high){
    int pivot = d[high];
    int i = low - 1;

    for(int j = low; j < high; j++){
        if(d[j] < pivot){
            i++;
            swap(d[i], d[j]);
        }
    }

    swap(d[i+1], d[high]);
    return i + 1;
}

void quickSort(vector<long long>& d, int low, int high){
    if(low < high){
        int pi = partition(d, low, high);

        quickSort(d, low, pi - 1);
        quickSort(d, pi + 1, high);
    }
}

int main(){
    int n; cin >> n;
    vector<long long> d(n);
    for(int i = 0; i < n; i++){
        string calen; cin >> calen;
        string day = calen.substr(0, 2);
        string month = calen.substr(3, 2);
        string year = calen.substr(6, 4);
        long long fulldate =   stoi(year + month + day);
        d[i] = fulldate;
    }

    quickSort(d, 0, n - 1);

    for(int i = 0; i < n; i++){
        string s = to_string(d[i]);
        string year = s.substr(0, 4);
        string month = s.substr(4, 2);
        string day = s.substr(6, 2);

        cout << day << "-" << month << "-" << year << endl;
    }
}