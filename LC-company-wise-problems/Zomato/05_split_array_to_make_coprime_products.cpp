#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findPrimeFactors(int x) {
        vector<int> primes;

        if(x % 2 == 0) {
            primes.push_back(2);
        }

        while(x && x % 2 == 0) {
            x /= 2;
        }

        for(int i=3; i*i<=x; i+=2) {
            if(x % i == 0) {
                primes.push_back(i);
                
                while(x % i == 0) x /= i;
            }
        }

        if(x > 2) {
            primes.push_back(x);
        }

        return primes;
    }

    int findValidSplit(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> factors(n);
        unordered_map<int,int> last;

        for(int i=0; i<n; i++) {
            factors[i] = findPrimeFactors(nums[i]);

            for(int num : factors[i]) {
                last[num] = i;
            }
        }

        int reach = 0;

        for(int i=0; i<n-1; i++) {
            for(int num : factors[i]) {
                reach = max(reach,last[num]);
            }

            if(reach == i) return i;
        }

        return -1;
    }
};