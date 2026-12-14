#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long recursion(int i, int j, int n, int m, string s, string t) {
        if(i == -1 && j == -1) {
            return 1;
        }
        else if(i == -1) {
            return 0;
        }
        else if(j == -1) {
            return 1;
        }

        int take = 0, notTake;

        if(s[i] == t[j]) {
            take = recursion(i-1,j-1,n,m,s,t);
        }
        
        notTake = recursion(i-1,j,n,m,s,t);

        return take + notTake;
    }

    int tabulation(int n, int m, string s, string t) {
        vector<vector<double>> dp(n+1, vector<double> (m+1,0));

        dp[0][0] = 1;

        for(int i=0; i<n+1; i++) {
            dp[i][0] = 1;
        }

        for(int i=1; i<=n; i++) {
            for(int j=1; j<=m; j++) {
                if(s[i-1] == t[j-1]) {
                    dp[i][j] += dp[i-1][j-1];
                }

                dp[i][j] += dp[i-1][j];
            }
        }

        return (int)dp[n][m];
    }

    int numDistinct(string s, string t) {
        int n = s.size(), m = t.size();

        if(m > n) return 0;

        // return recursion(n-1,m-1,n,m,s,t);

        return tabulation(n,m,s,t);
    }
};