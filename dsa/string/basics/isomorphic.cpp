#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n1[256] = {0}, n2[256] = {0};
        int n = s.size();

        for(int i = 0; i<n; i++){
            if(n1[s[i]] != n2[t[i]]) return false;
            n1[s[i]] = i+1;
            n2[t[i]] = i+1;
        }

        return true;
    }
};

// https://leetcode.com/problems/isomorphic-strings
