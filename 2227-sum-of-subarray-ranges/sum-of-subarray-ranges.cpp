class Solution {
public:
    vector<int> nsFind(vector<int>& nums){
        stack<int> st;
        int n=nums.size();
        vector<int> ans(n,0);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=n;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    vector<int> psFind(vector<int>& nums){
        stack<int> st;
        int n=nums.size();
        vector<int> ans(n,0);
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    vector<int> ngFind(vector<int>& nums){
        stack<int> st;
        int n=nums.size();
        vector<int> ans(n,0);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=n;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    vector<int> pgFind(vector<int>& nums){
        stack<int> st;
        int n=nums.size();
        vector<int> ans(n,0);
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    long long subArrayRanges(vector<int>& nums) {
        vector<int> psee=psFind(nums);
        vector<int> nse=nsFind(nums);
        int n=nums.size();
        long long totalMin=0;
        for(int i=0;i<n;i++){
            long long left=i-psee[i];
            long long right=nse[i]-i;
            totalMin=(totalMin+(left*right*nums[i]));
        }
        vector<int> pgee=pgFind(nums);
        vector<int> nge=ngFind(nums);
        long long totalMax=0;
        for(int i=0;i<n;i++){
            long long left=i-pgee[i];
            long long right=nge[i]-i;
            totalMax=(totalMax+(left*right*nums[i]));
        }
        return totalMax-totalMin;


    }
};