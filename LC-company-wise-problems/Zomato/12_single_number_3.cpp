#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unsigned int total = 0;

        for(int &i : nums) {
            total ^= i;
        }

        unsigned int lowestSetBit = total & (-total);
        int a = 0, b = 0;

        for(int &i : nums) {
            if(lowestSetBit & i) a ^= i;
            else b ^= i;
        }

        return {a,b};
    }
};