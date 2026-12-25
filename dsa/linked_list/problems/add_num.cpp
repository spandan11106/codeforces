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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* first = l1;
        ListNode* second = l2;
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        bool carry = false;

        while(first != nullptr && second != nullptr){
            int digit = first->val + second->val + (int)carry;
            if(digit > 9){
                ListNode* cur = new ListNode(digit%10);
                temp->next = cur;
                temp = cur;
                carry = true;
            }
            else{
                ListNode* cur = new ListNode(digit);
                temp->next = cur;
                temp = cur;
                carry = false;
            }
            first = first->next;
            second = second->next;
        }

        if(first){
            while(first != nullptr){
                int digit = first->val + (int)carry;
                if(digit > 9){
                    ListNode* cur = new ListNode(digit%10);
                    temp->next = cur;
                    temp = cur;
                    carry = true;
                }
                else{
                    ListNode* cur = new ListNode(digit);
                    temp->next = cur;
                    temp = cur;
                    carry = false;
                }
                first = first->next;
            }

            if(carry){
                ListNode* add = new ListNode(1);
                temp->next = add;
                carry = false;
            }
            return dummy->next;
        }

        else{
            while(second != nullptr){
                int digit = second->val + (int)carry;
                if(digit > 9){
                    ListNode* cur = new ListNode(digit%10);
                    temp->next = cur;
                    temp = cur;
                    carry = true;
                }
                else{
                    ListNode* cur = new ListNode(digit);
                    temp->next = cur;
                    temp = cur;
                    carry = false;
                }
                second = second->next;
            }

            if(carry){
                ListNode* add = new ListNode(1);
                temp->next = add;
                carry = false;
            }
        }

        return dummy->next;
    }
};

// https://leetcode.com/problems/add-two-numbers
