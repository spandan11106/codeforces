#include <bits/stdc++.h>
using namespace std;

struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
 };

class Solution {
public:
    int count(ListNode* head){
        if(head == nullptr) return 0;

        int size = 0;
        ListNode* temp = head;
        while(temp != nullptr){
            temp = temp->next;
            size++;
        }

        return size;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == nullptr || head->next == nullptr) return nullptr;
        int size = count(head);

        int start = size - n - 1;
        if(start == -1) return head->next;
        ListNode* temp = head;
        while(start--){
            temp = temp->next;
        }
        temp->next = temp->next->next;

        return head;
    }
};

// https://leetcode.com/problems/remove-nth-node-from-end-of-list
