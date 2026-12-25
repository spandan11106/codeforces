#include <bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Solution {
  public:
    int getCount(Node* head) {
        int count = 0;
        Node* temp = head;

        while(temp != nullptr){
            count++;
            temp = temp->next;
        }

        return count;
    }
};
