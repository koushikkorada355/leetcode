
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> solve(vector<int>& cordinates,vector<vector<int>>& land){
        int n = land.size();
        int m = land[0].size();
        int i = cordinates[0];
        int j = cordinates[1];
        int row = i;
        int col = j;
        for(row = i;row < n && land[row][j];row++){
            continue;
        }
        for(col = j;col < m && land[i][col];col++){
            continue;
        }
        return {i,j,row - 1,col - 1};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();

        queue<vector<int>> q;

        for(int i = 0;i < n;i++){
            for(int j = 0;j < m;j++){
                if((i >= 1 && land[i - 1][j]) || 
                    (j >= 1 && land[i][j - 1])){
                    continue;
                }
                if(land[i][j]){
                    q.push({i,j});
                }
               
            }
        }
        vector<vector<int>> res;
        while(!q.empty()){
            vector<int> t = q.front();
            q.pop();
            res.push_back(solve(t,land));
        }
        return res;
    }
};