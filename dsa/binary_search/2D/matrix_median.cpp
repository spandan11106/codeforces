#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:

    int count(vector<vector<int>> &mat, int median){
        int n = mat.size();
        int ans = 0;

        for(int i = 0; i<n; i++){
            ans += upper_bound(mat[i].begin(), mat[i].end(), median) - mat[i].begin();
        }

        return ans;
    }

    int median(vector<vector<int>> &mat) {
        int n = mat.size(), m = mat[0].size();
        int elements = n*m;
        int req_med = (elements + 1)/2;

        int low = 200000, high = 0;
        for(int i = 0; i<n; i++){
            low = min(low, mat[i][0]);
            high = max(high, mat[i][m-1]);
        }

        while(low <= high){
            int mid = low + (high - low)/2;
            int cur = count(mat, mid);

            if(cur >= req_med) high = mid - 1;
            else low = mid + 1;
        }

        return low;
    }
};

// https://leetcode.com/problems/median-of-a-row-wise-sorted-matrix/
