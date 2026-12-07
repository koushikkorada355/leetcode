#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1){
            if(hamsters[0] == 'H'){
                return -1;
            }
            return 0;
        }
        int cons = 0;

        for(int i = 0;i < n;i++){
            cons = hamsters[i] == 'H' ? cons + 1 : 0;
            if(cons > 2){
                return -1;
            }
        }
        if(n >= 2 && ((hamsters[0] == 'H' && hamsters[1] == 'H') 
                   || (hamsters[n - 1] == 'H' && hamsters[n - 2] == 'H'))){
                      return -1;
        }

        string s;
        s += hamsters[0];
        for(int i = 1;i < n - 1;i++){
            if(hamsters[i -1] == '.' && hamsters[i] == hamsters[i - 1] && hamsters[i + 1] == hamsters[i]){
                continue;
            }
            s += hamsters[i];
        }
        s += hamsters[n - 1];
       
        int h = s[0] == 'H';

        int score = 0;
        for(int i = 1;i < s.size();i++){
            if(s[i] == s[i - 1]){
                score += (h + 1) / 2;
                h = s[i] == 'H';
                continue;
            }
            h += s[i] == 'H';
        }

        return score + (h + 1) / 2;
    }
};