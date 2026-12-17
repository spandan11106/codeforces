#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int findCeil(vector<int>& arr, int x) {
        int n = arr.size();
        int low = 0, high = n-1;
        int ans = n;

        while(low <= high){
            int mid = low + (high-low)/2;
            if(arr[mid] >= x){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        if(arr[n-1] < x){
            return -1;
        }

        return ans;
    }
};
