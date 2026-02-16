#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    int count;

    Node(int val){
        data = val;
        left = nullptr;
        right = nullptr;
        count = 1;
    }
};

Node* getMin(Node* root){
    while(root->left) root = root->left;
    return root;
}

Node* insert(Node* root, int val){
    if(root == nullptr) return new Node(val);

    if(val == root->data){
        root->count++;
    }   
    else if(val < root->data){
        root->left = insert(root->left, val);
    }
    else{
        root->right = insert(root->right, val);
    }

    return root;
}

Node* remove(Node* root, int val){
    if(!root) return nullptr;

    if(val < root->data){
        root->left = remove(root->left, val);
    }
    else if(val > root->data){
        root->right = remove(root->right, val);
    }
    else{
        if(root->count > 1) root->count--;
        else{
            if(root->left == nullptr && root->right == nullptr){
                delete root;
                return nullptr;
            }
            else if(root->left == nullptr){
                Node* temp = root->right;
                delete root;
                return temp;
            }
            else if(root->right == nullptr){
                Node* temp = root->left;
                delete root;
                return temp;
            }
            else{
                Node* temp = getMin(root->right);
                root->data = temp->data;
                root->count = temp->count;
                root->right =remove(root->right, temp->data);
            }
        }
    }

    return root;
}

int getCnt(Node* root, int val){
    if(!root) return 0;

    if(val == root->data) return root->count;
    if(val < root->data) return getCnt(root->left, val);
    return getCnt(root->right, val);
}

int main(){
    int n; cin >> n;

    Node* root = nullptr;
    for(int i = 0; i < n; i++){
        string cmnd; int x;
        cin >> cmnd >> x;

        if(cmnd == "insert"){
            root = insert(root, x);
        }
        else if(cmnd == "delete"){
            root = remove(root, x);
        }
        else if(cmnd == "cnt"){
            cout  << getCnt(root, x) << endl;
        }
    }
    return 0;
}