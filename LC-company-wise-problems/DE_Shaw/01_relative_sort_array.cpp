#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        map<int,int> mp;

        for(int &i : arr1) {
            mp[i]++;
        }

        vector<int> ans(0);

        for(int &i : arr2) {
            while(mp[i] > 0) {
                ans.push_back(i);
                mp[i]--;
            }
        }

        for(auto &it : mp) {
            int x = it.first;

            while(mp[x] > 0) {
                ans.push_back(x);
                mp[x]--;
            }
        }

        return ans;
    }
};