#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void swap(string &s){
        char first = s[0];
        s += first;
        s.erase(0, 1);
    }

    bool rotateString(string s, string goal) {
        int n = s.size(), m = goal.size();
        if(n != m) return false;

        while(n--){
            if(s == goal) return true;
            swap(s);
        }

        if(s == goal) return true;
        return false;
    }
};

// https://leetcode.com/problems/rotate-string/
