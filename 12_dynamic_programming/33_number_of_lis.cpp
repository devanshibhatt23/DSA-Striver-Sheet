#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n,1), ct(n,1);
        int ans = 0;

        for(int i=0; i<n; i++) {
            for(int j=0; j<i; j++) {
                if(nums[j] < nums[i]) {
                    if(dp[j]+1 > dp[i]) {
                        dp[i] = dp[j] + 1;
                        ct[i] = 0;
                    }
                    if(dp[j]+1 == dp[i]) {
                        ct[i] += ct[j];
                    }
                }
            }

            ans = max(ans, dp[i]);
        }

        int count = 0;

        for(int i=0; i<n; i++) {
            if(dp[i] == ans) {
                count += ct[i];
            }
        }

        return count;
    }
};