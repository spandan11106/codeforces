#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int maximum(vector<vector<int>>& mat, int col) {
        int m = mat.size();
        if (m == 0) return -1;

        int maxi = mat[0][col];
        int index = 0;

        for (int i = 1; i < m; i++) {
            if (mat[i][col] > maxi) {
                maxi = mat[i][col];
                index = i;
            }
        }

        return index;
    }


    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        int low = 0, high = n-1;

        while(low <= high){
            int mid = low + (high - low)/2;
            int row = maximum(mat, mid);

            int left = (mid - 1 >= 0) ? mat[row][mid - 1] : INT_MIN;
            int right = (mid + 1 < n) ? mat[row][mid + 1] : INT_MIN;

            if(mat[row][mid] >= left && mat[row][mid] >= right){
                return {row, mid};
            }
            else if(left > mat[row][mid]) high = mid - 1;
            else low = mid + 1;
        }

        return {};
    }
};

// https://leetcode.com/problems/find-a-peak-element-ii/
