#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        int n = nums1.size();

        vector<int> copy(n,0);
        for(int i = 0;i < n;i++){
            copy[i] = i;
        }

        sort(copy.begin(),copy.end(),[&](int a,int b){
            return nums2[a] < nums2[b];
        });

        long long curr = 0;
        priority_queue<long long,vector<long long>,greater<>> pq;

        for(int i = n - 1;i > n - k;i--){
            curr += nums1[copy[i]];
            pq.push(nums1[copy[i]]);
        }

        long long ans = 0;
        for(int i = n - k;i >= 0;i--){
            long long cost = nums2[copy[i]] * 1LL * (nums1[copy[i]] * 1LL + curr);
            ans = max(ans,cost);
            curr += nums1[copy[i]];
            pq.push(nums1[copy[i]]);
            curr -= pq.top();
            pq.pop();
        }
        return ans;

    }
};