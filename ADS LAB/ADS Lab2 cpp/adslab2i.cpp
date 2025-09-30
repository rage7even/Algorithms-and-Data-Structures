#include <iostream>
using namespace std;

struct Node{
    string data;
    Node* prev;
    Node* next;

    Node(const string& value) : data(value), prev(nullptr), next(nullptr) {}
};

class DLL{
    private:
        Node* head;
        Node* tail;
        int size;
    
    public:
        DLL() : head(nullptr), tail(nullptr), size(0) {}

        void addf(const string& val){
            Node* newNode = new Node(val);

            if(head == nullptr){
                head = newNode;
                tail = newNode;
            }
            else{
                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }
            size++;
        }

        void addb(const string& val){
            Node* newNode = new Node(val);
            if(tail == nullptr){
                head = newNode;
                tail = newNode;
            }
            else{
                tail->next = newNode;
                newNode->prev = tail;
                tail = newNode;
            }
            size++;
        }

        string erasef(){
            if(head == nullptr){
                return "error";
            }

            Node* temp = head;
            string val = temp->data;

            if(head == tail){
                head = nullptr;
                tail = nullptr;
            }
            else{
                head = head->next;
                head->prev = nullptr;
            }

            delete temp;
            size--;
            return val;
        }

        string eraseb(){
            if(tail == nullptr){
                return "error";
            }

            Node* temp = tail;
            string val = temp->data;

            if(head == tail){
                head = nullptr;
                tail = nullptr;
            }
            else{
                tail = tail->prev;
                tail->next = nullptr;
            }

            delete temp;
            size--;
            return val;
        }

        string front(){
            if(head == nullptr){
                return "error";
            }
            return head->data;
        }

        string back(){
            if(tail == nullptr){
                return "error";
            }
            
            return tail->data;
        }

        void clear(){
            while(head != nullptr){
                Node* temp = head;
                head = head->next;
                delete temp;
            }
            tail = nullptr;
            size = 0;
        }

        bool empty(){
            return size == 0;
        }

        ~DLL(){
            clear();
        }
};

int main(){
    DLL List;
    string cmnd;

    while(cin >> cmnd){
        if(cmnd =="add_front"){
            string book; cin >> book;
            List.addf(book);
            cout << "ok" << endl;
        }
        else if(cmnd =="add_back"){
            string book; cin >> book;
            List.addb(book);
            cout << "ok" << endl;
        }
        else if(cmnd == "erase_front"){
            string result = List.erasef();
            cout << result << endl;
        }
        else if(cmnd == "erase_back"){
            string result = List.eraseb();
            cout << result << endl;
        }
        else if(cmnd == "front"){
            string result = List.front();
            cout << result << endl;
        }
        else if(cmnd == "back"){
            string result = List.back();
            cout << result << endl;
        }
        else if(cmnd == "clear"){
            List.clear();
            cout << "ok" << endl;
        }
        else if(cmnd == "exit"){
            cout << "goodbye" << endl;
            break;
        }
    }

    return 0;
}