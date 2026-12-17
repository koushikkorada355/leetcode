#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n,1);
        vector<int> right(n,1);
        left[1] = 2;
        int res = 0;
        for(int i = 2;i < n;i++){
            left[i] = nums[i - 1] - nums[i - 2] == nums[i] - nums[i - 1] ? left[i - 1] + 1 : 2;
            res = max(res,left[i - 1] + 1);
        }

        right[n - 2] = 2;
        for(int i = n - 3;i >= 0;i--){
            right[i] = nums[i + 2] - nums[i + 1] == nums[i + 1] - nums[i] ? right[i + 1] + 1 : 2;
            res = max(res,right[i + 1] + 1);
        }

        for(int i = 1;i < n - 1;i++){
           
           int d = nums[i + 1] - nums[i - 1];
           if(d % 2 != 0){
            continue;
           }
           d = d / 2;

           int val = 0;
           val += (i - 2 >= 0 && nums[i - 1] - nums[i - 2] == d) ? left[i - 1] : 1;
           val += (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? right[i + 1] : 1;
           res = max(res,val + 1);
        }
       
        return min(res,n);
    }
}; 