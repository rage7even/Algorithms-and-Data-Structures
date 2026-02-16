#include <iostream>
#include <vector>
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

    if(val < root->data) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);

    return root;
}

int height(Node* root, int& diameter){
    if(root == nullptr) return 0;

    int leftH = height(root->left, diameter);
    int rightH = height(root->right, diameter);

    diameter = max(diameter, leftH + rightH + 1);
    return max(leftH, rightH) + 1;

}

int main(){
    int n; cin >> n;
    Node* root = nullptr;
    for(int i = 0; i < n; i++){
        int num; cin >> num;
        root = insert(root, num);
    }

    int diameter = 0;
    height(root, diameter);
    cout << diameter;
}