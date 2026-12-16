#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            return 1;
        }
        vector<int> left(n,1);
        vector<int> right(n,1);
        int res = 1;

        for(int i = 1;i < n;i++){
            left[i] = (nums[i - 1] <= nums[i]) * left[i - 1] + 1;

            if(left[i] == 1){
                res = max(left[i - 1] + 1,res);
            }
            res = max(res,left[i]);
        }

        for(int i = n - 2;i >= 0;i--){
            right[i] = (nums[i + 1] >= nums[i]) * right[i + 1] + 1;
            if(right[i] == 1){
                res = max(right[i + 1] + 1,res);
            }
            res = max(res,right[i]);
        }

        for(int i = 1;i < n - 1;i++){
            int cost = nums[i - 1] <= nums[i + 1] ? left[i - 1] + right[i + 1] + 1 : 1;
            res = max(res,cost);
        }
        return res;
    }
};