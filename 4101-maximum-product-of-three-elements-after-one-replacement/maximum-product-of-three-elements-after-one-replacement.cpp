class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[&](int a,int b){
            return abs(a) > abs(b);
        });

        long long a = nums[0];
        long long b = nums[1];

        return abs(a) * abs(b) * 1e5; 

    }
};