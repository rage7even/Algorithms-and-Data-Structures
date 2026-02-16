#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    int lvl;

    Node(int val, int l){
        data = val;
        left = nullptr;
        right = nullptr;
        lvl = l;
    }
};

Node* insert(Node* root, int val, int lvl, vector<int>& sums){
    if(root == nullptr){
        sums[lvl] = sums[lvl] + val - lvl;
        return new Node(val, lvl);
    } 

    if(val < root->data) root->left = insert(root->left, val, lvl + 1, sums);
    else root->right = insert(root->right, val, lvl + 1, sums);

    return root;
}

int main(){
    int n; cin >> n;
    vector<int> sums(5001, 0);
    Node* root = nullptr;
    for(int i = 0; i < n; i++){
        int num; cin >> num;
        root = insert(root, num, 0, sums);
    }

    int total = accumulate(sums.begin(), sums.end(), 0);

    cout << total;
}