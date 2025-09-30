#include <iostream>
#include <climits>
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
    int n;
    cin >> n;
    Node* head = nullptr;
    Node* tail = nullptr;

    for(int i = 0; i < n; i++){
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
    int k; cin >> k;
    
    Node* curr = head;
    while(curr != nullptr){
        int d = k - curr->data;
        curr->data = d;
        curr = curr->next;
    }

    curr = head;
    while(curr != nullptr){
        if(curr->data < 0){
            curr->data = curr->data * (-1);
        }
        curr = curr->next;
    }

    curr = head;
    int min = INT_MAX;
    while (curr != nullptr){
        if(curr->data < min){
            min = curr->data;
        }
        curr = curr->next;
    }

    curr = head;
    int index = 0;
    
    while(curr != nullptr){
        if(min == curr->data){
            cout << index;
            break;
        }
        curr = curr->next;
        index++;
    }
    return 0;
}