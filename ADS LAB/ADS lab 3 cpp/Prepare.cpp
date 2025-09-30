#include <iostream>
using namespace std;
// struct Node{
//     int data;
//     Node* next;

//     Node(int val){
//         data = val;
//         next = nullptr;
//     }
// };
// Node* get_kth(Node* head, int k){
//     Node* curr = head;
//     for(int i = 0; i < k && curr != nullptr; i++){
//         curr = curr->next;
//     }
//     return curr;
// }
// void insert_at(Node*& head, int pos, int val){
//     if(pos == 0){
//         Node* newNode = new Node(val);
//         newNode->next = head;
//         head = newNode;     
//         return;
//     }
//     Node* curr = head;
//     for(int i = 0; i < pos - 1 && curr != nullptr; i++){
//         curr = curr->next;
//     }
//     if(curr == nullptr) return;
     
//     Node* newNode = new Node(val);
//     newNode->next = curr->next;
//     curr->next = newNode;
// }
// Node* reverseLL(Node* head){
//     Node* prev = nullptr;
//     Node* curr = head;
//     Node* next = nullptr;
//     while(curr != nullptr){
//         next = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = next;
//     }
//     return prev;
// } int l(Node*& head, int lenght = 0){
//     if(head == nullptr) return lenght;
//     Node* curr = head;
//     while(curr != nullptr){
//         curr = curr->next;
//         lenght++;
//     }
//     return lenght;
// };

// void push_f(Node*& head, int val){
//         Node* newNode = new Node(val);
//         newNode->next = head;
//         head = newNode;
// }
// void push_b(Node*& head, int val){
//     Node* newNode = new Node(val);
//     if(head == nullptr){
//         head = newNode;
//         return;
//     }
//     Node* curr = head;
//     while(curr != nullptr){
//         curr = curr->next;
//     }
//     curr->next = newNode;
// };
// void popf(Node*& head){
//     if(head == nullptr){
//         return;
//     }
//     Node* toDel = head;
//     head = head->next;
//     delete toDel;
// }
// void popb(Node*& head){
//     if(head == nullptr) return;
//     if(head->next == nullptr){
//         delete head;
//         head = nullptr;
//         return;
//     }
//     Node* curr = head;
//     while(curr->next->next != nullptr){
//         curr = curr->next;
//     }
//     delete curr->next;
//     curr->next = nullptr;
// }

// void delete_at(Node*& head, int pos){
//     if(head == nullptr) return;
//     if(pos == 0){
//         Node* toDel = head;
//         head = head->next;
//         delete toDel;
//         return;
//     }
//     Node* curr = head;
//     for(int i = 0; i < pos - 1 && curr != nullptr; i++){
//         curr = curr->next;
//     }
//     if(curr == nullptr || curr ->next == nullptr){
//         return;
//     }
//     Node* toDel = curr->next;
//     curr->next = toDel->next;
//     delete toDel;
// }

// void delete_val(Node*& head, int val){
//     if(head == nullptr) return;
//     if(head->data == val){
//         Node* toDel = head;
//         head = head->next;
//         delete toDel;
//         return;
//     }

//     Node* curr = head;
//     while(curr->next != nullptr && curr->next->data != val){
//         curr = curr->next;
//     }
//     if(curr->next == nullptr) return;
//     Node* toDel = curr;
//     curr->next = toDel->next;
//     delete toDel;
// }

// bool isEmpty(Node* head){
//     return head == nullptr;
// }
// int main(){

// }
// struct Node{
//     int data;
//     Node* next;
//     Node* prev;
//     Node(int val){
//         data = val;
//         next = nullptr;
//         prev = nullptr;
//     }
// };
// class DLL{
//     private:
//         Node* head;
//         Node* tail;
//     public:
//         void insertAtEnd(int val){
//             Node* newNode = new Node(val);
//             if(head == nullptr){
//                 head = newNode;
//                 tail = newNode;
//             }else{
//                 tail->next = newNode;
//                 newNode->prev = tail;
//                 tail = newNode;
//             }
//         }
// };

struct Node {
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

class LL {
    private:
        Node* head = nullptr;
    
    public:
        void printReverse(){
            if(head == nullptr) return;
            Node* prev = nullptr;
            Node* curr = head;
            Node * nxt = nullptr;
            while(curr != nullptr){
                nxt = curr->next;
                curr->next = prev;
                prev = curr;
                nxt = curr;
            }
            Node* temp = prev;
            while(temp != nullptr){
                cout << temp-> data << " ";
                temp->next;
            }

        }
};