#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;

        for(int i=0; i<32; i++) {
            int temp = (1 << i);

            int oneBit = 0;

            for(int &num : nums) {
                if(num & temp) {
                    oneBit++;
                }
            }

            if(oneBit % 3 != 0) {
                ans |= temp;
            }
        }

        return ans;
    }
};