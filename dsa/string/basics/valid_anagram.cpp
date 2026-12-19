#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        int n1[256] = {0}, n2[256] = {0};

        int a = s.size(), b = t.size();
        if(a != b) return false;

        for(int i = 0; i<a; i++){
            n1[s[i]]++;
            n2[t[i]]++;
        }

        for(int i = 0; i<256; i++){
            if(n1[i] != n2[i]) return false;
        }

        return true;
    }
};

// https://leetcode.com/problems/valid-anagram/
