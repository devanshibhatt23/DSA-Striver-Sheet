#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> pref(n, vector<int> (2)), suff(n, vector<int> (2));

        pref[0] = {1,0};
        pref[1] = {2,nums[1]-nums[0]};

        int ans = 2;

        for(int i=2; i<n; i++) {
            int prev_len = pref[i-1][0], prev_diff = pref[i-1][1];

            int curr_diff = nums[i] - nums[i-1];

            if(prev_diff == curr_diff) {
                pref[i] = {prev_len+1, prev_diff};
            }
            else {
                pref[i] = {2, curr_diff};
            }

            ans = max(ans,pref[i][0]);
        }

        if(ans == n) {
            return n;
        }

        ans++;

        suff[n-1] = {1,0};
        suff[n-2] = {2,nums[n-1]-nums[n-2]};

        for(int i=n-3; i>=0; i--) {
            int prev_len = suff[i+1][0], prev_diff = suff[i+1][1];

            int curr_diff = nums[i+1] - nums[i];

            if(prev_diff == curr_diff) {
                suff[i] = {prev_len+1, prev_diff};
            }
            else {
                suff[i] = {2,curr_diff};
            }
        }

        for(int i=1; i<n-1; i++) {
            if((nums[i+1] - nums[i-1]) % 2) continue;

            int diff = (nums[i+1] - nums[i-1]) / 2;

            if(pref[i-1][1] == diff && suff[i+1][1] == diff) {
                ans = max(ans, pref[i-1][0] + 1 + suff[i+1][0]);
            }
            if(pref[i-1][1] == diff) {
                ans = max(ans, pref[i-1][0] + 2);
            }
            if(suff[i+1][1] == diff) {
                ans = max(ans, suff[i+1][0] + 2);
            }
        }

        return ans;
    }
};