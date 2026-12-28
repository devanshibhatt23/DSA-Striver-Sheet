#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n+1,0);

        for(int i=0; i<n; i++) {
            int v = lights[i];

            if(v) {
                diff[max(0,i-v)]++;
                diff[min(n,i+v+1)]--;
            }
        }

        diff[n]++;

        int pref_sum = 0, len = 0;
        int ans = 0;

        for(int i=0; i<=n; i++) {
            pref_sum += diff[i];

            if(pref_sum > 0) {
                ans += (len+2)/3;
                len = 0;
            }
            else {
                len++;
            }
        }

        return ans;
    }
};