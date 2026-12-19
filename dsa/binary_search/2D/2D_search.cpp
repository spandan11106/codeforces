#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool search(const vector<int>& num, int target) {
        int n = num.size();
        int low = 0, high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (num[mid] == target) return true;
            else if (num[mid] > target) high = mid - 1;
            else low = mid + 1;
        }

        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        if (n == 0) return false;
        int m = matrix[0].size();

        int low = 0, high = n - 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (matrix[mid][m - 1] < target) {
                low = mid + 1;
            }
            else if (matrix[mid][0] <= target && matrix[mid][m - 1] >= target) {
                return search(matrix[mid], target);
            }
            else {
                high = mid - 1;
            }
        }

        return false;
    }
};

// https://leetcode.com/problems/search-a-2d-matrix/
