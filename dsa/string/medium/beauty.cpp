#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int beautySum(string s) {
        int n = s.size();
        int beauty = 0;

        for (int i = 0; i < n; i++) {
            vector<int> freq(26, 0);
            for (int j = i; j < n; j++) {
                freq[s[j] - 'a']++;

                int high = *max_element(freq.begin(), freq.end());
                int low = *min_element(freq.begin(), freq.end(), [](int a, int b) {
                    if (a == 0) return false;
                    if (b == 0) return true;
                    return a < b;
                });

                beauty += (high - low);
            }
        }
        return beauty;
    }
};

// https://leetcode.com/problems/sum-of-beauty-of-all-substrings/
