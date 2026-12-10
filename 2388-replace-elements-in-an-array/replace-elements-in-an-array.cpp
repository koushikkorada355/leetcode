class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map<int,int> list;
        for(int i = 0;i < n;i++){
            list[nums[i]] = i;
        }

        for(vector<int> e : operations){
            int u = e[0];
            int v = e[1];

            nums[list[u]] = v;
            list[v] = list[u];
        }
        return nums;
    }

};