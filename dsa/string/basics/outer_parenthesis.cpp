#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string s) {
        int n = s.size();
        string ans;

        int cur = 0;
        for(int i = 0; i<n; i++){
            if(s[i] == '('){
                if(cur > 0) ans += '(';
                cur++;
            }
            else{
                cur--;
                if(cur > 0) ans += ')';
            }
        }

        return ans;
    }
};

// https://leetcode.com/problems/remove-outermost-parentheses
