#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
        int data;
        Node* next;

        Node(int data) {
            this->data = data;
            this->next = nullptr;
        }
};

class Solution {
  public:
    Node *insertAtFront(Node *head, int x) {
        if(head == nullptr) return new Node(x);

        Node* temp = new Node(x);
        temp->next = head;
        return temp;
    }
};
