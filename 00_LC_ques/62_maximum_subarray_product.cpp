#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        int prefProduct = 1, suffProduct = 1;
        int ans = nums[0];

        for(int i=0; i<n; i++) {
            if(prefProduct == 0) {
                prefProduct = 1;
            }

            if(suffProduct == 0) {
                suffProduct = 1;
            }

            prefProduct *= nums[i];
            suffProduct *= nums[n-1-i];

            ans = max({prefProduct,suffProduct,ans});
        }

        return ans;
    }
};