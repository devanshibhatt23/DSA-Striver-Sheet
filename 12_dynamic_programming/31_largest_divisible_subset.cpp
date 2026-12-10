#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> recursion(int idx, int prev_idx, vector<int> &nums) {
        if(idx == nums.size()) {
            return {};
        }

        vector<int> take(0), notTake(0);

        if(prev_idx == -1 || nums[idx] % nums[prev_idx] == 0) {
            take = recursion(idx+1, idx, nums);
            take.push_back(nums[idx]);
        }

        notTake = recursion(idx+1, prev_idx, nums);

        if(take.size() > notTake.size()) {
            return take;
        }

        return notTake;
    }

    vector<int> memoization(int idx, int prev_idx, vector<int> &nums, vector<vector<vector<int>>> &dp) {
        int n = nums.size();

        if(idx == n) {
            return {};
        }

        vector<int> v = {-1};

        if(dp[idx][prev_idx+1] != v) {
            return dp[idx][prev_idx+1];
        }

        vector<int> take(0), notTake(0);

        if(prev_idx == -1 || nums[idx] % nums[prev_idx] == 0) {
            take = memoization(idx+1, idx, nums,dp);
            take.push_back(nums[idx]);
        }

        notTake = memoization(idx+1, prev_idx, nums,dp);

        if(take.size() > notTake.size()) {
            return dp[idx][prev_idx+1] = take;
        }

        return dp[idx][prev_idx+1] = notTake;
    }

    vector<int> tabulation(vector<int> &nums) {
        int n = nums.size();
        
        vector<vector<int>> dp(n);
        vector<int> ans;

        for(int i=n-1; i>=0; i--) {
            vector<int> curr;

            for(int j=i+1; j<n; j++) {
                if(nums[j] % nums[i] == 0 && dp[j].size() > curr.size()) {
                    curr = dp[j];
                }
            }

            dp[i] = curr;
            dp[i].push_back(nums[i]);

            if(dp[i].size() > ans.size()) {
                ans = dp[i];
            }
        }

        return ans;
    }

    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        // return recursion(0,-1,nums);

        // vector<vector<vector<int>>> dp(n+1, vector<vector<int>> (n+1,vector<int>{-1}));
        // return memoization(0,-1,nums,dp);

        return tabulation(nums);
    }
};