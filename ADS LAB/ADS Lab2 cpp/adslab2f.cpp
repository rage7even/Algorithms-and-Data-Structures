#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

int main(){
    int n; cin >> n;

    Node* head = nullptr;
    Node* tail = nullptr;

    for(int i = 0;i < n; i++){
        int num; cin >> num;
        
        Node* newNode = new Node(num);
        if(head == nullptr){
            head = newNode;
            tail = newNode;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
    }
    int k; int p;
    cin >> k >> p;

    Node* curr = head;
    if(p == 0){
        Node* newNode =new Node(k);
        newNode->next = head;
        head = newNode;
    }
    else{
        int index = 0;
        while(curr != nullptr){
            if(index == p-1){
                Node* newNode =new Node(k);
                newNode->next = curr->next;
                curr->next = newNode;
                break;
            }
            curr = curr->next;
            index++; 
        }
    }

    curr = head;
    while(curr != nullptr){
        cout << curr->data << " ";
        curr= curr->next;
    }
    return 0;
}