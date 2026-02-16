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

Node* findNode(Node* root, int target){
    if(!root) return nullptr;
    if(root->data == target) return root;

    Node* left = findNode(root->left, target);
    if(left) return left;

    return findNode(root->right, target);
}

void insert(Node* root, int x, int y , int z){
    Node* parent = findNode(root, x);
    if(!parent) return;
    Node* child = new Node(y);
    if(z == 0){//left
        parent->left = child;
    }
    else if(z == 1){// right
        parent->right = child; 
    }

}

void dfs(Node* root, int lvl, vector<int>& lvlcnt){
    if(!root) return;
    if(lvl >= lvlcnt.size()) lvlcnt.push_back(0);
    lvlcnt[lvl]++;
    dfs(root->left, lvl + 1, lvlcnt);
    dfs(root->right, lvl + 1, lvlcnt);
}

int main(){
    int n; cin >> n;
    Node* root = new Node(1);
    for(int i = 0; i < n - 1; i++){
        int x, y, z;
        cin >> x >> y >> z;
        insert(root, x, y, z);
    }

    vector<int> lvlcnt;
    dfs(root, 0, lvlcnt);

    int maxWidth = 0;
    for(int cnt : lvlcnt){
        maxWidth = max(maxWidth, cnt);
    }

    cout << maxWidth;
}