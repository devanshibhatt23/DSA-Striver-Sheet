#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int m = flowerbed.size();
        int poss = 0;

        for(int i=0; i<m;) {
            if(flowerbed[i] == 1) {
                i += 2;
            }
            else if(i != m-1 && flowerbed[i+1] != 1) {
                poss++;
                i += 2;
            }
            else if(i == m-1) {
                poss++;
                i++;
            }
            else i++;

            if(poss >= n) return 1;
        }

        return 0;
    }
};