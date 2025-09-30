#include <iostream>
using namespace std;
struct Node{
    string data;
    Node* next;

    Node(string val){
        data = val;
        next = nullptr;
    };
};

Node* reverseL(Node* head){
    Node* prev = nullptr;
    Node* curr = head;
    Node* next =nullptr;

    while(curr != nullptr){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

int main(){
    int n; cin >> n;
    Node* head = nullptr;
    Node* tail = nullptr;

    int cnt = 0;

    for(int i = 0; i < n; i++){
        string s; cin >> s;
        if(tail != nullptr && tail->data == s){ continue;}
        cnt++;

        Node* newNode = new Node(s);
        if(head == nullptr){
            head = newNode;
            tail = newNode;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    head = reverseL(head);

    cout << "All in all: " << cnt;
    cout << '\n';
    cout << "Students:" << '\n';

    Node* curr = head;
    while(curr != nullptr){
        cout << curr->data;
        curr = curr->next;
        cout << '\n';
    }
    return 0;
}