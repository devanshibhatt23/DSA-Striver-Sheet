#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfWays(string corridor) {
        int n = corridor.size();
        int MOD = 1e9+7;

        vector<int> secondSeat(0), firstSeat(0);

        int seats = 0;

        for(int i=0; i<n; i++) {
            if(corridor[i] == 'S') {
                seats++;

                if(seats == 1) {
                    firstSeat.push_back(i);
                }
            }

            if(seats == 2) {
                secondSeat.push_back(i);
                seats = 0;
            }
        }

        if(firstSeat.size() > secondSeat.size()) {
            return 0;
        }

        long long ans = 1;
        int x = firstSeat.size();

        if(x < 1) return 0;
        if(x == 1) return 1;

        int i = 1, j = 0;

        while(i < firstSeat.size()) {
            ans = ans * (firstSeat[i] - secondSeat[j]);
            i++;
            j++;

            ans %= MOD;
        }

        return ans % MOD;
    }
};