#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int val): data(val), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int val){
    if(!root) return new Node(val);
    if(val < root->data) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);
    return root;
}

int countFullNodes(Node* root){
    if(!root) return 0;
    int here;
if (root->left != nullptr && root->right != nullptr) {
    here = 1;
} else {
    here = 0;
}
    return here + countFullNodes(root->left) + countFullNodes(root->right);
}

int main(){
    int n; cin >> n;
    Node* root = nullptr;
    for(int i = 0; i < n; ++i){
        int x; cin >> x;
        root = insert(root, x);
    }
    cout << countFullNodes(root) << '\n';
    return 0;
}
