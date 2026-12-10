#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool check_(int prev, string &s1, string &s2) {
        if(s1.size()+1 != s2.size()) {
            return 0;
        }

        string temp = s2;

        for(int i=0; i<temp.size(); i++) {
            temp.erase(i,1);

            if(temp == s1) {
                return 1;
            }

            temp = s2;
        }

        return 0;
    }

    int recursion(int idx, int prev, vector<string>& words) {
        if(idx == words.size()) {
            return 0;
        }

        int take = 0, notTake;

        bool check = 0;
        if(prev != -1) {
            check = check_(prev, words[prev], words[idx]);
        }

        if(prev == -1 || check) {
            take = 1 + recursion(idx+1, idx, words);
        }
        notTake = recursion(idx+1, prev, words);

        return max(take, notTake);
    }

    int memoization(int idx, int prev, vector<string> &words, vector<vector<int>> &dp) {
        if(idx == words.size()) {
            return 0;
        }

        if(dp[idx][prev+1] != -1) {
            return dp[idx][prev+1];
        }

        int take = 0, notTake;

        bool check = 0;
        if(prev != -1) {
            check = check_(prev, words[prev], words[idx]);
        }

        if(prev == -1 || check) {
            take = 1 + memoization(idx+1, idx, words,dp);
        }
        notTake = memoization(idx+1, prev, words,dp);

        return dp[idx][prev+1] = max(take, notTake);
    }

    int tabulation(vector<string> &words) {
        int n = words.size();
        vector<vector<int>> dp(n+1, vector<int> (n+1,0));

        for(int i=n-1; i>=0; i--) {
            for(int prev=i-1; prev>=-1; prev--) {
                int take = 0;

                if(prev == -1 || check_(prev, words[prev], words[i])) {
                    take = 1 + dp[i+1][i+1];
                }

                int notTake = dp[i+1][prev+1];

                dp[i][prev+1] = max(take, notTake);
            }
        }

        return dp[0][0];
    }

    int longestchain(vector<string> &words) {
        int n = words.size();

        vector<int> dp(n,1);
        int ans = 1;

        for(int i=0; i<n; i++) {
            for(int j=0; j<i; j++) {
                if(check_(0,words[j],words[i])) {
                    dp[i] = max(dp[i], dp[j]+1);
                }
            }

            ans = max(ans,dp[i]);
        }

        return ans;
    }

    int longestStrChain(vector<string>& words) {
        int n = words.size();

        sort(words.begin(), words.end(), [](const string &a, const string &b) {
            return a.size() < b.size();
        });

        // return recursion(0,-1,words);

        // vector<vector<int>> dp(n+1, vector<int> (n+1,-1));
        // return memoization(0,-1,words,dp);

        // return tabulation(words);

        return longestchain(words);
    }
};