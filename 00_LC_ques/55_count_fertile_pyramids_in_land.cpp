#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();

        vector<vector<int>> dp(n, vector<int> (m,0));
        int ans = 0;

        for(int i=n-1; i>=0; i--) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == 0) {
                    dp[i][j] = -1;
                }
                else if(i<n-1 && j>0 && j<m-1) {
                    dp[i][j] = min({dp[i+1][j-1], dp[i+1][j+1], dp[i+1][j]}) + 1;

                    ans += dp[i][j];
                }
            }
        }

        for(auto &v : dp) {
            for(int &i : v) {
                i = 0;
            }
        }

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == 0) {
                    dp[i][j] = -1;
                }
                else if(i>0 && j>0 && j<m-1) {
                    dp[i][j] = min({dp[i-1][j-1], dp[i-1][j+1], dp[i-1][j]}) + 1;

                    ans += dp[i][j];
                }
            }
        }

        return ans;
    }
};