#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mpp;
        for (char c : s) {
            mpp[c]++;
        }

        vector<pair<char, int>> check(mpp.begin(), mpp.end());
        sort(check.begin(), check.end(), [](const pair<char, int>& a, const pair<char, int>& b) {
            if (a.second != b.second) {
                return a.second > b.second;
            }
            return a.first < b.first;
        });

        string ans = "";
        for (const auto& [ch, count] : check) {
            ans.append(count, ch);
        }

        return ans;
    }
};

// https://leetcode.com/problems/sort-characters-by-frequency/
