#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        sort(strs.begin(), strs.end(), [](const string&a, const string&b){
            return a.size() < b.size();
        });

        string ref = strs[0];
        int m = ref.size();
        int j = 0;
        string ans = "";

        while(j < m){
            for(int i = 0; i<n; i++){
                if(strs[i][j] != ref[j]) return ans;
            }
            ans += ref[j];
            j++;
        }

        return ans;
    }
};

// https://leetcode.com/problems/longest-common-prefix
