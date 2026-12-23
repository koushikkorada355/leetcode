#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int lengthLongestSubsequence(int i,vector<int>& nums,int target,vector<vector<int>>& dp){
        int n = nums.size();
        
        if(target == 0){
            return 0;
        }
        if(target < 0 || i >= n){
            return -1e9;
        }
        if(dp[i][target] != -1){
            return dp[i][target];
        }
        int nonPick = lengthLongestSubsequence(i + 1,nums,target,dp);
        int pick = lengthLongestSubsequence(i + 1,nums,target - nums[i],dp);
        if(pick != -1e9){
            pick++;
        }
        return dp[i][target] = max(pick,nonPick);
    }
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int>(target + 1,-1));
        int res = lengthLongestSubsequence(0,nums,target,dp);
        return res == -1e9 ? -1 : res;
    }
};