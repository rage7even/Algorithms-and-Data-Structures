#include <iostream>
#include <vector>
using namespace std;

struct Node {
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
    else{//val >= root->data
        root->right = insert(root->right, val);
    }

    return root;
}

Node* findSubtreeRoot(Node* root, int k){
    if(root == nullptr) return nullptr;

    if(root->data == k) return root;
    else if(k < root->data){
        return findSubtreeRoot(root->left, k);
    }
    else{// k > root->data
        return findSubtreeRoot(root->right, k);
    }
}

void preorderTraversal(Node* root, vector<int>& result){
    if(root == nullptr) return;

    result.push_back(root->data);
    preorderTraversal(root->left, result);
    preorderTraversal(root->right, result);
}

int main(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int k; cin >> k;

    Node* root = nullptr;
    for(int val : a) root = insert(root, val);

    Node* subtreeRoot = findSubtreeRoot(root, k);

    vector<int> result;
    preorderTraversal(subtreeRoot, result);

    for(int i = 0; i < result.size(); i++){
        cout << result[i];
        if(i < result.size() - 1) cout << " ";
    }
}
