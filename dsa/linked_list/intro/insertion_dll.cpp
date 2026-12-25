#include <bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* prev;

    Node(int x) {
        data = x;
        next = prev = nullptr;
    }
};


class Solution {
  public:
    Node* insertAtPos(Node* head, int p, int x) {
        Node* temp = head;

        while(p--){
            temp = temp->next;
        }

        Node* insert = new Node(x);
        insert->next = temp->next;
        insert->prev = temp;
        temp->next = insert;
        if(insert->next != nullptr) insert->next->prev = insert;

        return head;
    }
};
