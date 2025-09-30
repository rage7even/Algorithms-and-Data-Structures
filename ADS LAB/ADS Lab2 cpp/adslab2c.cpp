#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int value){
        data = value;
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

    Node* current = head;

    while(current != nullptr && current->next != nullptr){
        Node* node_to_del =current->next;

        current->next = node_to_del->next;

        delete node_to_del;

        current = current->next;
    }

    Node* printer = head;
    while(printer != nullptr){
        cout << printer->data;

        if(printer->next != nullptr){
            cout << " ";
        }

        printer = printer->next;
    }

    while(head != nullptr){
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}