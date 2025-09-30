#include <iostream>
#include <string>
using namespace std;

struct Node{
    string data;
    Node* next;

    Node(string val){
        data = val;
        next = nullptr;
    }
};
Node* cycle(Node* head, int n, int k){
    if(n == 0 || k == 0) return head;
    k = k % n;
    if(k == 0) return head;

    Node* oldHead = head;
    Node* newTail = head;
    
    for(int i = 1; i < k; i++){
        newTail = newTail->next;
    }

    Node* newHead = newTail->next;

    newTail->next = nullptr;

    Node* temp = newHead;
    while(temp->next != nullptr){
        temp = temp->next;
    }

    temp->next = oldHead;
    
    return newHead;
};

int main(){
    int n,k;
    cin >> n >> k;

    Node* head = nullptr; Node* tail = nullptr;

    for(int i = 0; i < n; i++){
        string elem; cin >> elem;

        Node* newNode = new Node(elem);

        if(head == nullptr) {head = newNode; tail = newNode;}
        else {tail->next = newNode; tail = newNode;}
    }

    Node* newHead = cycle(head, n, k);

    Node* curr = newHead;

    while(curr != nullptr){
        cout << curr->data << " ";
        curr = curr->next;
    }

    // curr = newHead;
    // while(curr != nullptr){
    //     Node* toDel = curr;
    //     curr = curr->next;
    //     delete toDel;
    // }
    return 0;
}