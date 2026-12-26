#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<vector<int>> ans;
        vector<pair<int,int>> points;

        multiset<int> pq{0};

        for(auto &v : buildings) {
            points.push_back({v[0],-v[2]});
            points.push_back({v[1],v[2]});
        }

        sort(points.begin(),points.end());

        int height = 0;

        for(auto &pr : points) {
            int curr = pr.first;
            int currHeight = pr.second;

            if(currHeight < 0) {
                pq.insert(-currHeight);
            }
            else {
                pq.erase(pq.find(currHeight));
            }

            auto topHeight = *pq.rbegin();
            if(height != topHeight) {
                height = topHeight;
                ans.push_back({curr,height});
            }
        }

        return ans;
    }
};