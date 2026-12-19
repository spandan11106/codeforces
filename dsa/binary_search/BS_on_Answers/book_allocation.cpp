#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    bool allocate(vector<int> &arr, int k, long long maxi){
        int n = arr.size();
        int stud = 1;
        long long cur = 0;

        for(int i = 0; i<n; i++){
            if(arr[i] > maxi) return false;
            if(cur + arr[i] > maxi){
                stud++;
                cur = arr[i];
                if(stud > k) return false;
            }
            else{
                cur += arr[i];
            }
        }

        return true;
    }

    int findPages(vector<int> &arr, int k) {
        int n = arr.size();
        if(k > n) return -1;

        long long high = 0;
        for(int i = 0; i<n; i++){
            high += arr[i];
        }

        long long low = *min_element(arr.begin(), arr.end());

        while(low <= high){
            long long mid = low + (high-low)/2;
            if(allocate(arr, k, mid)){
                high = mid - 1;
            }
            else low = mid + 1;
        }

        return low;
    }
};
