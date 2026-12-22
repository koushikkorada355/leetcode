class Solution {
public:
    int maxNonOverlapping(vector<int>& nums, int target) {
        int n = nums.size();
        int r = -1;
        int ans = 0;

        unordered_map<int,int> list;
        list[0] = -1;
        int curr = 0;
        for(int i = 0;i < n;i++){
            curr += nums[i];
            if(list.contains(curr - target) > 0 && r < list[curr - target] + 1){
                ans++;
                r = i;
            }
            list[curr] = i;
        }
        return ans;
    }
};