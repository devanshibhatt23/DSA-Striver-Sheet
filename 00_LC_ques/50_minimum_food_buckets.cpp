#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        if(n == 1) {
            if(hamsters == "H") return -1;
            return 0;
        }

        if((hamsters[0] == 'H' && hamsters[1] == 'H') || (hamsters[n-2] == 'H' && hamsters[n-1] == 'H')) {
            return -1;
        }

        for(int i=0; i<n-2; i++) {
            if(hamsters[i] == 'H' && hamsters[i+1] == 'H' && hamsters[i+2] == 'H') {
                return -1;
            }
        }

        int buckets = 0;

        for(int i=0; i<n-1; i++) {
            if(i>0 && hamsters[i-1] == 'F') continue;
            if(hamsters[i] == 'H' && hamsters[i+1] == '.') {
                buckets++;
                hamsters[i+1] = 'F';
            }
            else if(hamsters[i] == 'H' && i>0 && hamsters[i-1] == '.') {
                buckets++;
            }
        }

        if(hamsters[n-2] == '.' && hamsters[n-1] == 'H') buckets++;

        return buckets;
    }
};