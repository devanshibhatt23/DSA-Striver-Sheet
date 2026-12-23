#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();

        long long ans = 0;

        vector<int> lastOccurence(26,-1);

        for(int i=0; i<n; i++) {
            char ch = s[i];
            ans += (i-lastOccurence[ch-'a']) * 1LL * (n-i);
            lastOccurence[ch-'a'] = i;
        }

        return ans;
    }
};