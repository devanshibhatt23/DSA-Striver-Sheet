#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int recursion(int i, int j, vector<int> &nums) {
        if(i == j) return 0;

        int steps = 1e9;

        for(int k=i; k<j; k++) {
            steps = min(steps, nums[i-1]*nums[k]*nums[j] + recursion(i,k,nums) + recursion(k+1,j,nums));
        }

        return steps;
    }

    int tabulation(int n, vector<int> &nums) {
        vector<vector<int>> dp(n, vector<int> (n,0));

        for(int i=n-1; i>0; i--) {
            for(int j=n-1; j>=0; j--) {
                if(i == j) {
                    dp[i][j] = 0;
                    continue;
                }

                int steps = 1e9;

                for(int k=i; k<j; k++) {
                    steps = min(steps, nums[i-1]*nums[k]*nums[j] + recursion(i,k,nums) + recursion(k+1,j,nums));
                }

                dp[i][j] = steps;
            }
        }

        return dp[1][n-1];
    }

	int matrixMultiplication(vector<int>& nums){
        int n = nums.size();

        // return recursion(1,n-1,nums);

        return tabulation(n,nums);
    }
};