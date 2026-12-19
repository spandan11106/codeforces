#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int i=0;
        int j=n-1;

        while (i<m && j>=0){
            if (matrix[i][j]==target){
                matrix.clear();
                return true;
            }
            else if (matrix[i][j] > target)
                j--;
            else
                i++;
        }
        matrix.clear();
        return false;
    }
};

// https://leetcode.com/problems/search-a-2d-matrix-ii
