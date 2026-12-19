#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int start = -1;

        for (int i = 0; i < n; i++) {
            int missing = arr[i] - (i + 1);
            if (missing < k) {
                start = i;
            }
            else break;
        }

        if (start == -1) return k;

        int missingAtStart = arr[start] - (start + 1);
        return arr[start] + (k - missingAtStart);
    }
};

// https://leetcode.com/problems/kth-missing-positive-number/
