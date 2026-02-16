    #include <iostream>
    using namespace std;

    struct Node{
        int data; int depth;
        Node* left; Node* right;

        Node(int val){
            data = val; depth = 0;
            left = nullptr; right = nullptr;
        }
    };

    Node* insert(Node* root, int val){
            if(!root) return new Node(val);
            
            if(val < root->data) root->left = insert(root->left, val);
            else root->right = insert(root->right, val);

            return root;
    }
    
    void assignDepths(Node* root, int d){
        if(!root) return;

        root->depth = d;
        assignDepths(root->left, d + 1);
        assignDepths(root->right, d + 1);
    }

    int cntAtDepth(Node* root, int targetDepth){
        if(!root) return 0;

        if(root->depth == targetDepth) return 1;
        return cntAtDepth(root->left, targetDepth) + cntAtDepth(root->right, targetDepth);
    }

    int cntTriangles(Node* root){
        if(!root) return 0;

        int d = root->depth + 1;
        int leftCnt = cntAtDepth(root->left, d);
        int rightCnt =cntAtDepth(root->right, d);

        int cnt = leftCnt * rightCnt;

        return cnt + cntTriangles(root->left) + cntTriangles(root->right);
    }

    int main(){
        int n; cin >> n;
        
        Node* root = nullptr;
        for(int i = 0; i < n; i++){
            int x; cin >> x;
            root = insert(root, x);
        }

        assignDepths(root, 0);

        cout << cntTriangles(root);
    }