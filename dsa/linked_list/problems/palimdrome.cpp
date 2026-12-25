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
    ListNode* reverse(ListNode* head){
        if(head == nullptr || head->next == nullptr) return head;
        ListNode* cur = head;
        ListNode* prev = nullptr;

        while(cur != nullptr){
            ListNode* temp = cur->next;
            cur->next = prev;
            prev = cur;
            cur = temp;
        }

        return prev;
    }

    bool isPalindrome(ListNode* head) {
        if(head->next == nullptr) return true;
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* newhead = reverse(slow);
        ListNode* first = head;
        ListNode* second  = newhead;

        while(second != nullptr){
            if(first->val != second->val){
                reverse(newhead);
                return false;
            }
            first = first->next;
            second = second->next;
        }

        reverse(newhead);
        return true;
    }
};

// https://leetcode.com/problems/palindrome-linked-list
