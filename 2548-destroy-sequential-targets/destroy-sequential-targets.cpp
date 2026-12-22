class Solution {
public:
    int destroyTargets(vector<int>& nums, int space) {
        int n = nums.size();
        unordered_map<int,int> list;
        for(int i = 0;i < n;i++){
            list[nums[i] % space]++;
        }
        sort(nums.begin(),nums.end());
        int ans = 0;
        int count = 0;
        for(int i = 0;i < n;i++){
            if(list[nums[i] % space] > count){
                count = list[nums[i] % space];
                ans = nums[i];
            }
        }
        return max(ans,nums[0]);
    }
};