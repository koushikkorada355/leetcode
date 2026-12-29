#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int setBits(int mask){
        int res = 0;
        while(mask > 0){
            res += mask & 1;
            mask = mask >> 1;
        }
        return res;
    }
    bool check(int node,vector<vector<int>>& list,int bitmask){
        for(int i : list[node]){
            if((bitmask >> i) & 1){
                continue;
            }
            return false;
        }
        return true;
    }
    int solve(int n,int bitmask,vector<vector<int>>& list,vector<int>& score,vector<int>& dp){
         int oneBits = setBits(bitmask);
         if(dp[bitmask] != -1){
            return dp[bitmask];
         }
         int ans = 0;
         for(int i = 0;i < n;i++){
            if(((bitmask >> i) & 1) == 0 && check(i,list,bitmask)){
                ans = max(ans,solve(n,bitmask | (1 << i),list,score,dp)  + (oneBits + 1) * score[i]);
            }
         }
         return dp[bitmask] = ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> list(n);
        for(vector<int> e : edges){
            int u = e[0];
            int v = e[1];
            list[v].push_back(u);
        }
        vector<int> dp(1 << n,-1);
        return solve(n,0,list,score,dp);
    }
};