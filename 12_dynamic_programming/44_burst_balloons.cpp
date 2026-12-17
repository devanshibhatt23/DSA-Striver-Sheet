#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int recursion(int i, int j, vector<int> &nums) {
        if(i > j) return 0;

        int maxi = 0;

        for(int k=i; k<=j; k++) {
            int cost = nums[i-1]*nums[k]*nums[j+1] + recursion(i,k-1,nums) + recursion(k+1,j,nums);

            maxi = max(maxi,cost);
        }

        return maxi;
    }

    int tabulation(vector<int> &nums) {
        int n = nums.size()-2;

        vector<vector<int>> dp(n+2, vector<int> (n+2,0));

        for(int i=n+1; i>0; i--) {
            for(int j=1; j<=n; j++) {
                int maxi = 0;

                for(int k=i; k<=j; k++) {
                    int cost = nums[i-1]*nums[k]*nums[j+1] + dp[i][k-1] + dp[k+1][j];

                    maxi = max(maxi,cost);
                }

                dp[i][j] = maxi;
            }
        }

        return dp[1][n];
    }

    int maxCoins(vector<int>& nums) {
        int n = nums.size();

        nums.push_back(1);
        nums.insert(nums.begin(),1);

        // return recursion(1,n,nums);

        return tabulation(nums);
    }
};