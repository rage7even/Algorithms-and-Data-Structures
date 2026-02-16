#include <bits/stdc++.h>
using namespace std;

int partition(vector<string> &order, int low, int high){
    string pivot = order[high];
    int i = low - 1;
    for(int j = low; j < high; j++){
        if(order[j] < pivot){
            i++;
            swap(order[i], order[j]);
        }
    }

    swap(order[i + 1], order[high]);
    return i + 1;
}

void quickSort(vector<string> &order, int low, int high){
    if(low < high){
        int pi = partition(order, low, high);
        
        quickSort(order, low, pi - 1);
        quickSort(order, pi + 1, high);
    }
}

int main(){
    int n; cin >> n;

    unordered_map<string, string> curToOrig;
    unordered_map<string, string> origTocur;
    vector<string> order;
    for(int i = 0; i < n; i++){
        string oldN, newN; cin >> oldN >> newN;

        string orig;
        if(curToOrig.find(oldN) != curToOrig.end()){
            orig = curToOrig[oldN];
            curToOrig.erase(oldN);
        }
        else{
            orig = oldN;
            order.push_back(orig);
        }

        curToOrig[newN] = orig;
        origTocur[orig] = newN;
    }

    quickSort(order,0 , (int)order.size() - 1);

    cout << origTocur.size() << "\n";
    for (auto &orig : order) {
        cout << orig << " " << origTocur[orig] << "\n";
    }
}
