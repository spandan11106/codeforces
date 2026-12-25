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
    ListNode* oddEvenList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) return head;

        int count = 0;
        ListNode* even = head;
        ListNode* odd = head->next;
        ListNode* evencpy = head;
        ListNode* oddcpy = head->next;
        ListNode* temp = head->next->next;

        while (temp != nullptr) {
            if (count % 2 == 0) {
                even->next = temp;
                even = even->next;
            } else {
                odd->next = temp;
                odd = odd->next;
            }
            temp = temp->next;
            count++;
        }

        odd->next = nullptr;
        even->next = oddcpy;
        return evencpy;
    }
};

// https://leetcode.com/problems/odd-even-linked-list
