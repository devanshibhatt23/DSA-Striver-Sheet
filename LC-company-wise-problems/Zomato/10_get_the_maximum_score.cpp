#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSum(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size(), m = nums2.size();
        int i = 0, j = 0;

        long long a = 0, b = 0;
        int mod = 1e9+7;

        while(i < n || j < m) {
            if(i < n && (j == m || nums1[i] < nums2[j])) {
                a += nums1[i];
                i++;
            }
            else if(j < m && (i == n || nums1[i] > nums2[j])) {
                b += nums2[j];
                j++;
            }
            else {
                a = b = max(a,b) + nums1[i];
                i++, j++;
            }
        }

        return max(a,b) % mod;
    }
};