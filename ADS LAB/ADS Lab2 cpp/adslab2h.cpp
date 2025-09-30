#include <iostream>
 
using namespace std;
 
struct Node{
    int val;
    Node* next;
    Node(): val(0), next(nullptr) {}
    Node(int x): val(x), next(nullptr) {}
    Node(Node* next): val(0), next(next) {}
    Node(int x, Node* next): val(x), next(next) {}
};
 
Node* insert(Node* head, Node* node, int p){
    if(p == 0){
        node->next = head;
        return node;
    }
    Node* curr = head;
    for(int i = 0; i < p - 1; i++){
        curr = curr->next;
    }

    node->next = curr->next;
    curr->next = node;

    return head;
}
 
Node* remove(Node* head, int p){
    if(head == nullptr) return nullptr;
    if(p == 0){
        Node* newHead = head->next;
        delete head;
        return newHead;
    }

    Node* curr = head;
    for(int i = 0; i < p - 1; i++){
        curr = curr->next;
    }

    Node* toDel = curr->next;
    curr->next = toDel->next;
    delete toDel;

    return head;
}
 
Node* replace(Node* head, int p1, int p2){
    if(p1 == p2 || head == nullptr) return head;

    Node* toMove = head;
    Node* prev1 = nullptr;
;
    for(int i = 0; i < p1; i++){
        prev1 = toMove;
        toMove = toMove->next;
    }

    if(prev1 == nullptr){
        head = head->next;
    } else {
        prev1->next = toMove->next;
    }
    toMove->next = nullptr;

    if(p2 == 0){
        toMove->next = head;
        return toMove;
    }

    Node* prev2 = head;
    for(int i = 0; i < p2 - 1 && prev2->next != nullptr; i++){
        prev2 = prev2->next;
    }

    toMove->next = prev2->next;
    prev2->next = toMove;

    return head;
}
 
Node* reverse(Node* head){
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while(curr != nullptr){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}
 
void print(Node* head){
    if(head == nullptr){
        cout << -1 << endl;
        return;
    }

    Node* curr = head;
    while(curr != nullptr){
        cout << curr->val << " ";
        curr = curr->next;
    }
    cout << endl;
}
 
Node* cyclic_left(Node* head, int x){
    
    if (head == nullptr || head->next == nullptr || x == 0){
        return head;
    }
    
    int l = 1;
    Node* last = head;
    while(last->next != nullptr){
        last = last->next;
        l++;
    }
    x = x % l;
    if(x == 0) return head;

    Node* newHead = head;
    Node* prev = nullptr;
    for(int i = 0; i < x; i++){
        prev =newHead;
        newHead = newHead->next;
    }

    last->next = head;

    prev->next = nullptr;

    return newHead;
}
 
Node* cyclic_right(Node* head, int x){
    if(head == nullptr || head->next == nullptr || x == 0){
        return head;
    }
    
    int l = 1;
    Node* last = head;
    while(last->next != nullptr){
        last = last->next;
        l++;
    }

    x = x % l;
    if(x == 0) return head;

    Node* newTail = head;
    for(int i = 0; i < l - x - 1; i++){
        newTail = newTail->next;
    }

    Node* newHead = newTail->next;

    last->next = head;      
    newTail->next = nullptr; 

    return newHead;
}
 
int main(){
    Node* head = nullptr;
    while (true)
    {
        int command; cin >> command;
        if (command == 0){
            break;
        }else if(command == 1){
            int x, p; cin >> x >> p;
            head = insert(head, new Node(x), p);
        }else if (command == 2){
            int p; cin >> p;
            head = remove(head, p);
        }else if (command == 3){
            print(head);
        }else if (command == 4){
            int p1, p2; cin >> p1 >> p2;
            head = replace(head, p1, p2);
        }else if (command == 5){
            head = reverse(head);
        }else if (command == 6){
            int x; cin >> x;
            head = cyclic_left(head, x);
        }else if (command == 7){
            int x; cin >> x;
            head = cyclic_right(head, x);
        }   
    }
    return 0;
}