#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void findLand(int i, int j, int n, int m, vector<vector<int>> &land, vector<vector<int>> &vis, vector<vector<int>> &ans) {
        int right = j;
        int down = i;

        while(right<m && land[i][right]) {
            right++;
        }
        while(down<n && land[down][j]) {
            down++;
        }

        right--;
        down--;

        for(int x=i; x<=down; x++) {
            for(int y=j; y<=right; y++) {
                if(land[x][y] == 0) {
                    return;
                }
            }
        }

        if(i>1) {
            for(int y=j; y<=right; y++) {
                if(land[i-1][y]) {
                    return;
                }
            }
        }

        if(down<n-1) {
            for(int y=j; y<=right; y++) {
                if(land[down+1][y]) {
                    return;
                }
            }
        }

        if(j>1) {
            for(int x=i; x<=down; x++) {
                if(land[x][j-1]) {
                    return;
                }
            }
        }

        if(right<m-1) {
            for(int x=i; x<=down; x++) {
                if(land[x][right+1]) {
                    return;
                }
            }
        }

        for(int x=i; x<=down; x++) {
            for(int y=j; y<=right; y++) {
                vis[x][y] = 1;
            }
        }

        ans.push_back({i,j,down,right});
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();

        vector<vector<int>> vis(n, vector<int> (m,0));
        vector<vector<int>> ans;

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(land[i][j] && !vis[i][j]) {
                    findLand(i,j,n,m,land,vis,ans);
                }
            }
        }

        return ans;
    }
};