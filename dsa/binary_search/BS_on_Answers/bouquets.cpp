#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long bouquets(const vector<int>& bloomDay, int day, int k) {
        long long count = 0;
        int cur = 0;

        for (int bloom : bloomDay) {
            if (bloom <= day) {
                cur++;
            }
            else {
                count += cur / k;
                cur = 0;
            }
        }
        count += cur / k;
        return count;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        long long needed = 1LL * m * k;
        int n = static_cast<int>(bloomDay.size());
        if (needed > n) return -1;

        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (bouquets(bloomDay, mid, k) >= m) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};

// https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets
