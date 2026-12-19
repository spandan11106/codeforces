#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int daysReq(vector<int>& weights, int cap) {
        int day = 1;
        int sum = 0;

        for (int w : weights) {
            if (sum + w > cap) {
                day++;
                sum = w;
            }
            else {
                sum += w;
            }
        }
        return day;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (daysReq(weights, mid) <= days) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return low;
    }
};

// https://leetcode.com/problems/capacity-to-ship-packages-within-d-days
