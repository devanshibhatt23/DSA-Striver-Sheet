#include <bits/stdc++.h>
#include <queue>
using namespace std;

class Solution {
public:
    int bfs(int src, vector<vector<int>> &adjList) {
        int n = adjList.size();

        vector<int> dis(n,-1), parent(n,-1);
        dis[src] = 0;

        int mini = INT_MAX;

        queue<int> q;
        q.push(src);

        while(!q.empty()) {
            int i = q.front();
            q.pop();

            for(int neighbour : adjList[i]) {
                if(dis[neighbour] == -1) {
                    dis[neighbour] = dis[i] + 1;
                    parent[neighbour] = i;
                    q.push(neighbour);
                }
                else if(neighbour != parent[i]) {
                    mini = min(mini, dis[i]+dis[neighbour]+1);
                }
            }
        }

        return mini;
    }

    int findShortestCycle(int n, vector<vector<int>>& edges) {
        int ans = INT_MAX;

        vector<vector<int>> adjList(n);
        for(auto &it : edges) {
            adjList[it[0]].push_back(it[1]);
            adjList[it[1]].push_back(it[0]);
        }

        for(int i=0; i<n; i++) {
            ans = min(ans,bfs(i,adjList));
        }

        if(ans == INT_MAX) return -1;
        return ans;
    }
};