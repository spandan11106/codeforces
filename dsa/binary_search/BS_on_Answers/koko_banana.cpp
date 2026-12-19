#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long hourRequired(vector<int>& piles, int rate) {
        long long hour = 0;
        for (int pile : piles) {
            hour += (pile + rate - 1) / rate;
        }
        return hour;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long hour = hourRequired(piles, mid);

            if (hour <= h) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};

// https://leetcode.com/problems/koko-eating-bananas
