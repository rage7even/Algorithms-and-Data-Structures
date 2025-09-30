#include <iostream>
#include <vector>
#include <algorithm>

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

    vector<int> freq(1001,0);
    Node* curr = head;
    while(curr != nullptr){
        freq[curr->data]++;
        curr = curr->next;
    }

    int maxfreq = 0;
    for(int i = 0; i <= 1000;i++){
        if(freq[i] > maxfreq) maxfreq = freq[i];
    }

    vector<int> modes;

    for(int i = 0; i <= 1000; i++){
        if(maxfreq == freq[i]){
            modes.push_back(i);
        }
    }

    sort(modes.rbegin(), modes.rend());

    for(int num : modes){
        cout << num << " ";
    }
    return 0;
}