#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int romanToInt(string s) {
        map<char, int> mapping = {{'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
                        {'C', 100}, {'D', 500}, {'M', 1000}};

        int n = s.size();
        int ans = 0;
        ans += mapping[s[0]];
        for(int i = 1; i<n; i++){
            char foc = s[i];
            if(mapping[s[i-1]] < mapping[s[i]]){
                ans += mapping[s[i]] - 2*mapping[s[i-1]];
            }
            else{
                ans += mapping[s[i]];
            }

        }

        return ans;
    }
};

// https://leetcode.com/problems/roman-to-integer/
