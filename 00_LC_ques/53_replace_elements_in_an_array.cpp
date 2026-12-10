#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();

        unordered_map<int,int> pos;
        for(int i=0; i<n; i++) {
            pos[nums[i]] = i;
        }

        for(auto &v : operations) {
            int idx = pos[v[0]];
            nums[idx] = v[1];
            pos[v[1]] = idx;
        }

        return nums;
    }
};