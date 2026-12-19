#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:

    int nthPower(int n, int x){
        int ans = 1;

        while(n--){
            ans = ans*x;
        }

        return ans;
    }

    int nthRoot(int n, int m) {
        int low = 1, high = m/2;

        if(n == 1 || m == 0 || m == 1) return m;

        while(low <= high){
            int mid = low + (high - low)/2;

            if(nthPower(n, mid) == m) return mid;
            else if(nthPower(n, mid) > m) high = mid - 1;
            else low = mid + 1;
        }

        return -1;
    }
};
