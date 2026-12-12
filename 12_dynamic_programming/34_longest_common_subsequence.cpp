#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int recursion(int i, int j, int n, int m, string text1, string text2) {
        if(i == n) return 0;
        if(j == m) return 0;

        int take = 0, notTake1, notTake2;

        if(text1[i] == text2[j]) {
            take = 1+recursion(i+1,j+1,n,m,text1,text2);
        }

        notTake1 = recursion(i+1,j,n,m,text1,text2);
        notTake2 = recursion(i,j+1,n,m,text1,text2);

        return max(take, max(notTake1, notTake2));
    }

    int tabulation(int n, int m, string text1, string text2) {
        vector<vector<int>> dp(n+1, vector<int> (m+1,0));

        for(int i=n-1; i>=0; i--) {
            for(int j=m-1; j>=0; j--) {
                int take = 0, notTake1, notTake2;

                if(text1[i] == text2[j]) {
                    take = 1 + dp[i+1][j+1];
                }

                notTake1 = dp[i+1][j];
                notTake2 = dp[i][j+1];

                dp[i][j] = max(take, max(notTake1, notTake2));
            }
        }

        return dp[0][0];
    }

    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size(), m = text2.size();

        // return recursion(0,0,n,m,text1,text2);

        return tabulation(n,m,text1,text2);
    }
};