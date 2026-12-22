class Solution {
public:
    long long shadowPairs(vector<int>& nums) {
        int n = nums.size();
        vector<long long> same(n,0);
        stack<int> st;
        long long ans = 0;
        for(int i = n - 1;i >= 0;i--){
            long long minus = 0;
            while(!st.empty() && nums[i] <= nums[st.top()]){ 
                minus = (nums[i] == nums[st.top()]) * same[st.top()];
                st.pop();
            }
            long long right = st.empty() ? n : st.top();
            ans += right - i - 1 - minus;
            same[i] = 1 + minus;
            st.push(i);
        }
        return ans;
    }
};