#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool pos(vector<int>& nums, int k, int budget){
        int n = nums.size();
        int split = 1;
        long long cur = nums[0];

        for(int i = 1; i<n; i++){
            if(nums[i] > budget) return 0;
            if(cur + nums[i]> budget){
                split++;
                cur = nums[i];
                if(split > k) return 0;
            }
            else cur += nums[i];
        }

        return 1;
    }

    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while(low <= high){
            int mid = low + (high - low)/2;
            if(pos(nums, k, mid)){
                high = mid - 1;
            }
            else low = mid + 1;
        }

        return low;
    }
};

// https://leetcode.com/problems/split-array-largest-sum/
