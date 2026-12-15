#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool recursion(int i, int j, int n, int m, string &s, string &p) {
        if(i == -1 && j == -1) {
            return 1;
        }
        else if(i >= 0 && j == -1) {
            return 0;
        }
        else if(i == -1 && j >= 0) {
            for(int x=j; x>=0; x--) {
                if(p[x] != '*') {
                    return 0;
                }
            }
            return 1;
        }

        if(s[i] == p[j] || p[j] == '?') {
            return recursion(i-1,j-1,n,m,s,p);
        }

        if(p[j] == '*') {
            return (recursion(i-1,j,n,m,s,p) | recursion(i,j-1,n,m,s,p));
        }

        return 0;
    }

    bool tabulation(int n, int m, string &s, string &p) {
        vector<vector<int>> dp(n+1, vector<int> (m+1,0));

        dp[0][0] = 1;

        for(int j=1; j<=m; j++) {
            int val = 1;

            for(int x=j-1; x>=0; x--) {
                if(p[x] != '*') {
                    val = 0;
                    break;
                }
            }

            dp[0][j] = val;
        }

        for(int i=1; i<=n; i++) {
            for(int j=1; j<=m; j++) {
                if(s[i-1] == p[j-1] || p[j-1] == '?') {
                    dp[i][j] = dp[i-1][j-1];
                }
                else if(p[j-1] == '*') {
                    dp[i][j] = (dp[i-1][j] | dp[i][j-1]);
                }
                else {
                    dp[i][j] = 0;
                }
            }
        }

        return dp[n][m];
    }

    bool isMatch(string s, string p) {
        int n = s.size(), m = p.size();

        // return recursion(n-1,m-1,n,m,s,p);

        return tabulation(n,m,s,p);
    }
};