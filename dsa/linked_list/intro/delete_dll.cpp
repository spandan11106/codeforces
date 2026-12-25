#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int x) {
        data = x;
        next = nullptr;
        prev = nullptr;
    }
}

class Solution {
  public:
    Node* deleteHead(Node* head) {
        Node* temp = head->next;
        if(temp == nullptr) return temp;

        delete head;
        temp->prev = nullptr;
        return temp;
    }
};
