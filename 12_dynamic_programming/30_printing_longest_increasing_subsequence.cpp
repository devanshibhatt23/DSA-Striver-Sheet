#include <bits/stdc++.h>
using namespace std;

int tabulation(vector<int> &nums) {
    int n = nums.size();

    vector<int> dp(n,1), idx(n,-1);

    int ans = 0;
    int x = -1;

    for(int i=0; i<n; i++) {
        for(int j=0; j<i; j++) {
            if(nums[j] < nums[i]) {
                if(dp[i] < 1+dp[j]) {
                    dp[i] = 1+dp[j];
                    idx[i] = j;
                }
            }
        }

        ans = max(ans,dp[i]);
    }

    for(int i=0; i<n; i++) {
        if(dp[i] == ans) {
            x = i;
        }
    }

    vector<int> v;

    while(idx[x] != -1) {
        v.push_back(nums[x]);
        x = idx[x];
    }

    reverse(v.begin(), v.end());
}