#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* next;
    Node(char c) {
        data = c;
        next = nullptr;
    }
};

int main() {
    int T; cin >> T;
    while (T--) {
        int N; cin >> N;
        int freq[26] = {0};
        Node* head = nullptr;
        Node* tail = nullptr;

        for (int i = 0; i < N; i++) {
            char c; cin >> c;
            freq[c - 'a']++;

            Node* newNode = new Node(c);
            if (head == nullptr) head = tail = newNode;
            else {
                tail->next = newNode;
                tail = newNode;
            }

            while (head != nullptr && freq[head->data - 'a'] > 1) {
                Node* temp = head;
                head = head->next;
                delete temp;
            }

            if (head == nullptr) cout << -1 << " ";
            else cout << head->data << " ";
        }
        cout << "\n";

        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
}
