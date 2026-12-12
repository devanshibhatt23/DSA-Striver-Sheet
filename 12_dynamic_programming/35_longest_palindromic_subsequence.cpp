#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int tabulation(int n, string s1, string s2) {
        vector<vector<int>> dp(n+1, vector<int> (n+1,0));

        for(int i=n-1; i>=0; i--) {
            for(int j=n-1; j>=0; j--) {
                int take = 0, notTake1, notTake2;

                if(s1[i] == s2[j]) {
                    take = 1 + dp[i+1][j+1];
                }

                notTake1 = dp[i+1][j];
                notTake2 = dp[i][j+1];

                dp[i][j] = max(take, max(notTake1, notTake2));
            }
        }

        return dp[0][0];
    }

    int longestPalindromeSubseq(string s) {
        int n = s.size();

        string s2 = s;
        reverse(s2.begin(), s2.end());

        return tabulation(n,s,s2);
    }
};