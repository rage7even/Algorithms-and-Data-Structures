#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

Node* insert(Node* root, int val){
    if(root == nullptr) return new Node(val);

    if(val < root->data){
        root->left = insert(root->left, val);
    }
    else{
        root->right = insert(root->right, val);
    }

    return root;
}

bool findPeak(Node* root, string& paths){
    if(root == nullptr) return false;

    for(int i = 0; i < paths.size(); i++){
        if(paths[i] == 'L' && root->left != nullptr){
            root = root->left;
        }
        else if(paths[i] == 'R' && root->right != nullptr){
            root = root->right;
        }
        else return false;
    }
    return true;
}

int main(){
    int n,k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    Node* root = nullptr;
    for(int val : a) root = insert(root, val);

    while(k--){
        string paths; cin >> paths;
        if(findPeak(root, paths)) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}