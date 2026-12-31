#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n = word1.size(), m = word2.size();

        int i = 0, j = 0;
        int ct = 0;

        string ans = "";

        while(i < n && j < m) {
            if(ct%2 == 0) {
                ans.push_back(word1[i]);
                i++;
            }
            else {
                ans.push_back(word2[j]);
                j++;
            }
            ct++;
        }

        while(i < n) {
            ans.push_back(word1[i]);
            i++;
        }

        while(j < m) {
            ans.push_back(word2[j]);
            j++;
        }

        return ans;
    }
};