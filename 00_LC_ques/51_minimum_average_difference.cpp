#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> pref(n+1,0);
        pref[0] = nums[0];

        for(int i=1; i<n; i++) {
            pref[i] = pref[i-1] + nums[i];
        }

        long long ans = 1e9;
        int idx = -1;

        for(int i=0; i<n; i++) {
            long long sum1 = (pref[i] / (i+1));
            long long sum2 = 0;

            if(i != n-1) {
                sum2 = (pref[n-1] - pref[i]) / (n-i-1);
            }

            long long diff = abs(sum1 - sum2);

            if(ans > diff) {
                ans = diff;
                idx = i;
            }
        }

        return idx;
    }
};