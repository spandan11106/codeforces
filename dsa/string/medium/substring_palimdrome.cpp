#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(const string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right]) return false;
            left++;
            right--;
        }
        return true;
    }

    string longestPalindrome(string s) {
        int n = s.size();
        if (n <= 1) return s;

        int start = 0;
        int maxlen = 1;

        for (int i = 0; i < n; i++) {
            for (int j = n - 1; j >= i + maxlen; j--) {
                if (s[i] == s[j] && isPalindrome(s, i, j)) {
                    maxlen = j - i + 1;
                    start = i;
                    break;
                }
            }
        }

        return s.substr(start, maxlen);
    }
};

// https://leetcode.com/problems/longest-palindromic-substring/
