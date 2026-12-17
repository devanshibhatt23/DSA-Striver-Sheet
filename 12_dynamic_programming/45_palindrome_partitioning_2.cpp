#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool palindrome(int st, int end, string &s) {
        while(st < end) {
            if(s[st] != s[end]) {
                return 0;
            }

            st++;
            end--;
        }

        return 1;
    }

    int recursion(int i, string s) {
        int n = s.size();
        if(i == n) return 0;

        int ans = INT_MAX;

        for(int k=i; k<n; k++) {
            if(palindrome(i,k,s)) {
                ans = min(ans, 1+recursion(k+1,s));
            }
        }

        return ans;
    }

    int tabulation(string &s) {
        int n = s.size();

        vector<int> dp(n+1,0);

        for(int i=n-1; i>=0; i--) {
            int ans = INT_MAX;

            for(int k=n-1; k>=i; k--) {
                if(palindrome(i,k,s)) {
                    ans = min(ans, 1+dp[k+1]);
                }
            }

            dp[i] = ans;
        }

        return dp[0]-1;
    }

    int minCut(string s) {
        int n = s.size();
        if(n == 1) return 0;

        // return recursion(0,s)-1;

        return tabulation(s);
    }
};