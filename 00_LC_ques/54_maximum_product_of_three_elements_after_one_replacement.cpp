#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int max1 = 0, max2 = 0;

        for(int &i : nums) {
            long long x = abs(i);

            if(x > max1) {
                max2 = max1;
                max1 = x;
            }
            else if(x > max2) {
                max2 = x;
            }
        }

        return max1*1LL*1e5*max2;
    }
};