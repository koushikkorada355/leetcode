#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isBalanced(vector<int>& total,vector<int>& curr,int l){
        int q = total[0] - curr[0];
        int w = total[1] - curr[1];
        int e = total[2] - curr[2];
        int r = total[3] - curr[3];
         if(q > l || w > l || e > l || r > l){
            return false;
         }
         return true;
    }
    int balancedString(string s) {
        int n = s.size();
        map<char,int> list;
        list['Q'] = 0;
        list['W'] = 1;
        list['E'] = 2;
        list['R'] = 3;
        vector<int> curr(4,0);
        vector<int> total(4,0);
        for(char e : s){
            total[list[e]]++;
        }
        if(isBalanced(total,curr,n / 4)) return 0;

        int l = 0;
        int ans = 1e9;
        for(int r = 0;r < n;r++){
            curr[list[s[r]]]++;
            while(l <= r && isBalanced(total,curr,n / 4)){
                curr[list[s[l]]]--;
                ans = min(ans,r - l + 1);
                l++;
            }
        }
        return ans;
        
    }
};