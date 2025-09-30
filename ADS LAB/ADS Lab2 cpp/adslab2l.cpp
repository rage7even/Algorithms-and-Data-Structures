#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int v) : data(v), next(nullptr) {}
};

long long findMaxSum(Node* head) {
    if (head == nullptr) return 0;

    long long maxEndingHere = head->data;
    long long maxSoFar = head->data;
    Node* cur = head->next;

    while (cur != nullptr) {
        long long val = cur->data;
        maxEndingHere = max(val, maxEndingHere + val);
        maxSoFar = max(maxSoFar, maxEndingHere);
        cur = cur->next;
    }
    return maxSoFar;
}

int main() {
    int n;
    cin >> n;

    Node* head = nullptr;
    Node* tail = nullptr;

    for (int i = 0; i < n; ++i) {
        int x; cin >> x;
        Node* node = new Node(x);
        if (head == nullptr) head = tail = node;
        else {
            tail->next = node;
            tail = node;
        }
    }

    cout << findMaxSum(head) << endl;

    while (head) {
        Node* t = head;
        head = head->next;
        delete t;
    }
    return 0;
}
