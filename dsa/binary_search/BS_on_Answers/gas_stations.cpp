#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int countStations(double dist, const vector<int> &stations) {
        int total_stations = 0;
        for (int i = 1; i < stations.size(); i++) {
            double gap = stations[i] - stations[i - 1];
            int needed = (int)(gap / dist);

            if (gap == needed * dist) {
                needed--;
            }
            total_stations += needed;
        }
        return total_stations;
    }

    double minMaxDist(vector<int> &stations, int k) {
        double low = 0.0;
        double high = 0.0;

        for (int i = 1; i < stations.size(); i++) {
            high = max(high, (double)(stations[i] - stations[i - 1]));
        }

        double eps = 1e-6;
        while (high - low > eps) {
            double mid = low + (high - low) / 2.0;

            if (countStations(mid, stations) > k) {
                low = mid;
            } else {
                high = mid;
            }
        }

        return high;
    }
};
