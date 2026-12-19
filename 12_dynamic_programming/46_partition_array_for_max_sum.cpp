#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int recursion(int idx, int k, vector<int> &arr) {
        int n = arr.size();

        if(idx == n) return 0;

        int ans = 0;
        int maxi = arr[idx];
        int len = 0;

        for(int i=idx; i < min(idx+k,n); i++) {
            len++;
            maxi = max(maxi, arr[i]);
            ans = max(ans, maxi*len + recursion(i+1,k,arr));
        }

        return ans;
    }

    int tabulation(int k, vector<int> &arr) {
        int n = arr.size();
        vector<int> dp(n+1,0);

        for(int idx=n-1; idx>=0; idx--) {
            int ans = 0;
            int maxi = arr[idx];
            int len = 0;

            for(int i=idx; i < min(idx+k,n); i++) {
                len++;
                maxi = max(maxi, arr[i]);
                ans = max(ans, maxi*len + dp[i+1]);
            }

            dp[idx] = ans;
        }

        return dp[0];
    }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();

        // return recursion(0,k,arr);

        return tabulation(k,arr);
    }
};