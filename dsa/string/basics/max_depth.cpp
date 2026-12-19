#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDepth(string s) {
        int n = s.size();
        int maxi = 0;
        int cur = 0;

        for(int i = 0; i<n; i++){
            if(s[i] == '(') cur++;
            else if(s[i] == ')') cur--;
            maxi = max(maxi, cur);
        }

        return maxi;
    }
};

// https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/
