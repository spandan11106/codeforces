#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:

    int search(vector<int> &num){
        int n = num.size();
        int low = 0, high = n-1;

        while(low <= high){
            int mid = low + (high-low)/2;
            if(num[mid]) high = mid - 1;
            else low = mid + 1;
        }

        return (n - low);
    }

    int rowWithMax1s(vector<vector<int>> &arr) {
        int n = arr.size();
        int ans = 0;
        int pos = -1;
        for(int i = 0; i<n; i++){
            if(search(arr[i]) > ans){
                ans = search(arr[i]);
                pos = i;
            }
        }

        return pos;
    }
};
