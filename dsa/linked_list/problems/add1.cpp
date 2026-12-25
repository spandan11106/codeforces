#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Solution {
  public:
    Node* addOne(Node* head) {
        if (head == nullptr) return new Node(1);

        Node* temp = head;
        Node* non_nine = nullptr;

        while (temp != nullptr) {
            if (temp->data != 9) {
                non_nine = temp;
            }
            temp = temp->next;
        }

        if (non_nine != nullptr) {
            non_nine->data++;
            temp = non_nine->next;
            while (temp != nullptr) {
                temp->data = 0;
                temp = temp->next;
            }
            return head;
        }

        temp = head;
        while (temp != nullptr) {
            temp->data = 0;
            temp = temp->next;
        }
        Node* new_head = new Node(1);
        new_head->next = head;
        return new_head;
    }
};
