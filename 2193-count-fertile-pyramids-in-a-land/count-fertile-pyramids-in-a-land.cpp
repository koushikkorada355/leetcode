
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int solve(vector<vector<int>>& grid){
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dp(n,vector<int>(m,0));

        int res = 0;
        for(int j = 0;j < m;j++){
            dp[0][j] = grid[0][j];
        }
        for(int i = 1;i < n;i++){
            for(int j = 0;j < m;j++){
                if(j == 0 || j == m - 1){
                    dp[i][j] = grid[i][j];
                    continue;
                }

                dp[i][j] = grid[i][j] * (1 + min({dp[i - 1][j - 1],dp[i - 1][j],dp[i - 1][j + 1]}));
                res += (dp[i][j] - 1) * grid[i][j];
            }
        }
        return res;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int ans = solve(grid);
         int n = grid.size();
        int m = grid[0].size();

        int t = 0;
        int b = n - 1;
        while(t < b){
            swap(grid[t],grid[b]);
            t++;
            b--;
        }
        return ans + solve(grid);
    }
};