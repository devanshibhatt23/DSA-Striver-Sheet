#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int recursion(int i, int j, int n, int m, vector<int> &cuts) {
        if(i > j) return 0;

        int ans = INT_MAX;

        for(int idx=i; idx<=j; idx++) {
            ans = min(ans, cuts[j+1]-cuts[i-1] + recursion(i,idx-1,n,m,cuts) + recursion(idx+1,j,n,m,cuts));
        }

        return ans;
    }

    int tabulation(int n, int m, vector<int> &cuts) {
        vector<vector<int>> dp(m+2, vector<int> (m+2,0));

        for(int i=m; i>=1; i--) {
            for(int j=1; j<=m; j++) {
                if(i > j) continue;

                int ans = INT_MAX;

                for(int idx=i; idx<=j; idx++) {
                    ans = min(ans, cuts[j+1]-cuts[i-1] + dp[i][idx-1] + dp[idx+1][j]);
                }

                dp[i][j] = ans;
            }
        }

        return dp[1][m];
    }

    int minCost(int n, vector<int>& cuts) {
        int m = cuts.size();

        sort(cuts.begin(), cuts.end());
        cuts.push_back(n);
        cuts.insert(cuts.begin(),0);

        // return recursion(1,m,n,m,cuts);

        return tabulation(n,m,cuts);
    }
};