#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();

        unordered_map<char, unordered_set<char>> mp;

        for(auto &v : mappings) {
            mp[v[0]].insert(v[1]);
        }

        for(int i=0; i<n-m+1; i++) {
            for(int j=0; j<m; j++) {
                if(s[i+j] != sub[j]) {
                    if(mp[sub[j]].find(s[i+j]) == mp[sub[j]].end()) {
                        break;
                    }
                }
                if(j == m-1) return true;
            }
        }

        return false;
    }
};