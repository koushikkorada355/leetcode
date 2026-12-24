#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestEqualSubarray(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int,int> freq;
        map<int,int> maxFreq;
        int ans = 0;
        int l = 0;
        for(int r = 0;r < n;r++){
            maxFreq[freq[nums[r]]]--;
            if(maxFreq[freq[nums[r]]] <= 0){
                maxFreq.erase(freq[nums[r]]);
            }
            freq[nums[r]]++;
            maxFreq[freq[nums[r]]]++;

            while(l <= r && (r - l + 1) - maxFreq.rbegin()->first > k){
                maxFreq[freq[nums[l]]]--;
                if(maxFreq[freq[nums[l]]] <= 0){
                    maxFreq.erase(freq[nums[l]]);
                }
                freq[nums[l]]--;
                if(freq[nums[l]] != 0){
                    maxFreq[freq[nums[l]]]++;
                }
                
                l++;
            }
            if(maxFreq.size() != 0)  ans = max(ans,maxFreq.rbegin()->first);
        }
        return ans;
    }
};