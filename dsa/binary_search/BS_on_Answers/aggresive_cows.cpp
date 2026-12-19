#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    bool cows(vector<int> &arr, int dis, int k){
        int n = arr.size();
        int prev = arr[0];
        k--;

        for(int i = 1; i<n; i++){
            if(arr[i] - prev >= dis){
                k--;
                prev = arr[i];
            }
            if(k == 0) return 1;
        }

        return 0;
    }

    int aggressiveCows(vector<int> &arr, int k) {
        int n = arr.size();
        sort(arr.begin(), arr.end());

        int low = 1;
        int high = arr[n-1] - arr[0];
        while(low <= high){
            int mid = low + (high - low)/2;
            if(cows(arr, mid, k)) low = mid + 1;
            else high = mid - 1;
        }

        return high;
    }
};
