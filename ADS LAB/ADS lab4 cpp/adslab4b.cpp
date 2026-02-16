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

Node* findSubtreeRoot(Node* root, int x){
    if(root == nullptr) return nullptr;

    if(root->data == x) return root;
    else if(x < root->data){
        return findSubtreeRoot(root->left, x);
    }
    else{
        return findSubtreeRoot(root->right, x);
    }
}

int sizeofSubtree(Node* subtreeRoot){
    if(subtreeRoot == nullptr) return 0;

    return 1 + sizeofSubtree(subtreeRoot->left) + sizeofSubtree(subtreeRoot->right);
}

int main(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int x; cin >> x;

    Node* root = nullptr;
    for(int val : a) root = insert(root, val);

    Node* subtreeRoot = findSubtreeRoot(root, x);
    int len = sizeofSubtree(subtreeRoot);
    cout << len;
}