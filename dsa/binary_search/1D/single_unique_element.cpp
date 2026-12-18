#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int low = 0, high = n - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (mid > 0 && nums[mid - 1] == nums[mid]) {
                mid--;
            }

            if (nums[mid] != nums[mid + 1]) {
                return nums[mid];
            }

            if ((high - mid + 1) % 2 == 0) {
                high = mid - 1;
            } else {
                low = mid + 2;
            }
        }

        return nums[low];
    }
};

// https://leetcode.com/problems/single-element-in-a-sorted-array
