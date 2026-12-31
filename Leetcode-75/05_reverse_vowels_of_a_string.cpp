#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isVowel(char c) {
        c = tolower(c);

        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            return 1;
        }

        return 0;
    }

    string reverseVowels(string s) {
        int n = s.size();
        string x = s;

        int i = 0, j = n-1;

        while(i < j) {
            if(isVowel(x[j]) && isVowel(x[i])) {
                swap(x[i],x[j]);
                i++, j--;
            }
            else if(isVowel(x[i])) {
                j--;
            }
            else if(isVowel(x[j])) {
                i++;
            }
            else {
                i++, j--;
            }
        }

        return x;
    }
};