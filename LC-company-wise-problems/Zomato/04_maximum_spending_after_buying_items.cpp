#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxSpending(vector<vector<int>>& values) {
        int days = 1;
        long long ans = 0;
        int m = values.size(), n = values[0].size();
        int x = m*n;

        while(x--) {
            int mini = INT_MAX;
            int idx = -1;

            for(int i=0; i<values.size(); i++) {
                int sz = values[i].size();

                if(sz && values[i][sz-1] < mini) {
                    idx = i;
                    mini = values[i][sz-1];
                }
            }

            if(idx != -1) {
                values[idx].pop_back();
                ans += (days * 1LL * mini);
                days++;
            }
        }

        return ans;
    }
};