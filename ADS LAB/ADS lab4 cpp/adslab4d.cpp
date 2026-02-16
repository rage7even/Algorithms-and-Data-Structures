#include <iostream>
#include <vector>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    int level;

    Node(int val, int l){
        data = val;
        left = nullptr;
        right = nullptr;
        level = l;
    }
};

Node* insert(Node* root, int val, int level, vector<int>& sums){
    if(root == nullptr){
        sums[level] += val;
        return new Node(val, level);
    }

    if(val < root->data){
        root->left = insert(root->left, val, level + 1, sums);
    }
    else{
        root->right = insert(root->right, val, level + 1, sums);
    }

    return root;
}

int main(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    vector<int> sums(5000,0);
    Node* root = nullptr;
    for(int val : a) root = insert(root, val, 0, sums);

    int size = 0;
    for(int i = 0; i < 5000; i++){
        if(sums[i] == 0){
            break;
        }
        size++;
    }

    cout << size << endl;
    for(int i  = 0; i < size; i++){
        cout << sums[i];
        if(i < size - 1) cout << " ";
    }
}