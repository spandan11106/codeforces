#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int upperBound(vector<int> &nums, int x){
        int n = nums.size();
        int low = 0, high = n-1;

        while(low <= high){
            int mid = low + (high-low)/2;
            if(nums[mid] <= x){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }

        return low;
    }
};
