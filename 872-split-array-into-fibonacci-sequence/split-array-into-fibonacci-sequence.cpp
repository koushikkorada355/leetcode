#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool check(vector<int>& arr,long long curr){
        if(arr.size() < 2){
            return true;
        }
        int n = arr.size();
        return (long long)arr[n - 1] + arr[n - 2] == curr;
    }
    vector<int> solve(int idx,vector<int>& arr,string num){
        vector<int> empty;
        int n = num.size();
        if(idx >= n){
            return arr.size() >= 3 ? arr : empty;
        }
        if(num[idx] == '0'){
            if(check(arr,0)){
                 arr.push_back(0);
                vector<int> res = solve(idx + 1,arr,num);
                if(res.size() >= 3){
                    return res;
                }
                arr.pop_back();
            }
            return empty;
        }
        long long curr = 0;
        for(int i = idx;i < n;i++){
            curr = curr * 10 + (num[i] - '0');
            if(curr >  INT_MAX){
                break;
            }
            if(check(arr,curr)){
                arr.push_back((int)curr);
                vector<int> res = solve(i + 1,arr,num);
                if(res.size() >= 3){
                    return res;
                }
                arr.pop_back();
            }
        }
        return empty;
    }
    vector<int> splitIntoFibonacci(string num) {
        vector<int> arr;
        return solve(0,arr,num);
    }
};