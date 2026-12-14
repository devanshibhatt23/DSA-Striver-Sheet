#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int recursion(int i, int j, int n, int m, string &word1, string &word2) {
        if(i == -1 && j == -1) {
            return 0;
        }
        else if(j == -1) {
            return i+1;
        }
        else if(i == -1) {
            return j+1;
        }

        int none = 1e9;
        if(word1[i] == word2[j]) {
            none = recursion(i-1,j-1,n,m,word1,word2);
        }

        int insert = 1+recursion(i,j-1,n,m,word1,word2);
        int deleteChar = 1+recursion(i-1,j,n,m,word1,word2);
        int replace = 1+recursion(i-1,j-1,n,m,word1,word2);

        return min({none,insert,deleteChar,replace});
    }

    int tabulation(int n, int m, string &word1, string &word2) {
        vector<vector<int>> dp(n+1, vector<int> (m+1,1e9));

        dp[0][0] = 0;

        for(int i=1; i<=n; i++) {
            dp[i][0] = i;
        }

        for(int j=1; j<=m; j++) {
            dp[0][j] = j;
        }

        for(int i=1; i<=n; i++) {
            for(int j=1; j<=m; j++) {
                if(word1[i-1] == word2[j-1]) {
                    dp[i][j] = min(dp[i][j], dp[i-1][j-1]);
                }

                int x = min({1+dp[i-1][j-1], 1+dp[i-1][j], 1+dp[i][j-1]});
                dp[i][j] = min(dp[i][j],x);
            }
        }

        return dp[n][m];
    }

    int minDistance(string word1, string word2) {
        int n = word1.size(), m = word2.size();

        if(n == 0) return m;
        if(m == 0) return n;

        // return recursion(n-1,m-1,n,m,word1,word2);

        return tabulation(n,m,word1,word2);
    }
};