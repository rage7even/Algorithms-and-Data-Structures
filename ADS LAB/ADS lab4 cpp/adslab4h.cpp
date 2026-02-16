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
    if(val < root->data){
        root->left = insert(root->left, val);
    }
    else{
        root->right = insert(root->right, val);
    }

    return root;
}

void transform(Node* root, int& acc){
    if(root == nullptr) return;

    transform(root->right, acc);
    acc += root->data;       // inoreder
    root->data = acc;
    transform(root->left, acc);
}

void printInOrder(Node* root){
    if(root == nullptr) return;     

    printInOrder(root->right);
    cout << root->data << " ";
    printInOrder(root->left);
}

int main(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    Node* root = nullptr;
    for(int val : a) root = insert(root, val);

    int acc = 0;
    transform(root, acc);

    printInOrder(root);

}