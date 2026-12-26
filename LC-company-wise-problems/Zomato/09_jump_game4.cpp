#include <bits/stdc++.h>
#include <queue>
using namespace std;

class Solution {
public:
    int minJumps(vector<int>& arr) {
        int n = arr.size();

        if(n <= 1) {
            return 0;
        }

        unordered_map<int,vector<int>> mp;
        for(int i=0; i<n; i++) {
            mp[arr[i]].push_back(i);
        }

        vector<int> dis(n,-1);
        dis[0] = 0;
        queue<int> q;
        q.push(0);

        while(!q.empty()) {
            int i = q.front();
            q.pop();

            if(i == n-1) {
                return dis[i];
            }

            for(int &idx : mp[arr[i]]) {
                if(dis[idx] == -1) {
                    dis[idx] = dis[i]+1;
                    q.push(idx);
                }
            }

            mp[arr[i]].clear();

            if(i > 0 && dis[i-1] == -1) {
                dis[i-1] = dis[i]+1;
                q.push(i-1);
            }
            
            if(i < n-1 && dis[i+1] == -1) {
                dis[i+1] = dis[i]+1;
                q.push(i+1);
            }
        }

        return -1;
    }
};