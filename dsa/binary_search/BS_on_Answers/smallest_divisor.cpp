#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long sum(vector<int>& nums, int div){
        int n = nums.size();
        long sum = 0;

        for(int i = 0; i<n; i++){
            sum += (nums[i] + div - 1)/div;
        }

        return sum;
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int low = 1, high = *max_element(nums.begin(), nums.end());

        while(low <= high){
            int mid = low + (high - low)/2;
            if(sum(nums, mid) > threshold) low = mid+1;
            else high = mid-1;
        }

        return low;
    }
};

// https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold
