#include <bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* prev;
    Node(int d) {
        data = d;
        next = nullptr;
        prev = nullptr;
    }
};

class Solution {
  public:
    Node* createDLL(vector<int>& arr) {
        int n = arr.size();
        Node* head = new Node(arr[0]);
        Node* prev = head;

        for(int i = 1; i<n; i++){
            Node* cur = new Node(arr[i]);
            cur->prev = prev;
            prev->next = cur;
            prev = cur;
        }

        return head;
    }
};
