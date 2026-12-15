#include <bits/stdc++.h>
#include <queue>
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.size();

        unordered_map<string,int> mp;
        for(auto s : wordDict) {
            mp[s] = 1;
        }

        vector<int> vis(n+1,0);

        queue<int> q;
        q.push(0);

        while(!q.empty()) {
            int st = q.front();
            q.pop();

            if(st == n) {
                return 1;
            }

            for(int i=st+1; i<=n; i++) {
                if(!vis[i] && mp.count(s.substr(st,i-st))) {
                    q.push(i);
                    vis[i] = 1;
                }
            }
        }

        return 0;
    }
};