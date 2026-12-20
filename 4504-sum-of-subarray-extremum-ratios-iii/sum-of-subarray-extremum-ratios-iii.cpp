class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long ans = 1;

        long long cnt = 1;
        for(int i = 1;i < n;i++){
            cnt = nums[i] == nums[i - 1] ? cnt + 1 : 1;
            ans += cnt;
        }
        return ans;
    }
};