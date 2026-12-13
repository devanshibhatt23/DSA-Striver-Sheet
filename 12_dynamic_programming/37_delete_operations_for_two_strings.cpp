#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string &s1, string &s2) {
        int n = s1.size(), m = s2.size();

        vector<vector<int>> dp(n+1, vector<int> (m+1,0));

        for(int i=n-1; i>=0; i--) {
            for(int j=m-1; j>=0; j--) {
                int take = 0, notTake1, notTake2;

                if(s1[i] == s2[j]) {
                    take = 1+dp[i+1][j+1];
                }
                
                notTake1 = dp[i][j+1];
                notTake2 = dp[i+1][j];

                dp[i][j] = max(take, max(notTake1, notTake2));
            }
        }

        return dp[0][0];
    }

    int minDistance(string word1, string word2) {
        int len = longestCommonSubsequence(word1,word2);

        return (word1.size() + word2.size() - 2*len);
    }
};