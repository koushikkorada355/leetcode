#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long dp[1001][1001][3];
    bool vis[1001][1001][3];

    long long solve(int i, int p, int k,
                    vector<vector<int>>& events,
                    vector<vector<int>>& transitionCost,
                    vector<int>& decay) {

        int n = events.size();

        if (i >= n) return 0;

        if (vis[i][k][p]) return dp[i][k][p];

        vis[i][k][p] = true;

        long long ans = LLONG_MIN;

        for (int c = 0; c < 3; c++) {

            long long cost = events[i][c] -
                (c != p ? transitionCost[p][c] : 1LL * decay[c] * k);

            ans = max(ans, cost +
                solve(i + 1, c, c == p ? k + 1 : 1,
                      events, transitionCost, decay));
        }

        return dp[i][k][p] = ans;
    }

    long long maxScore(vector<vector<int>>& events,
                       vector<vector<int>>& transitionCost,
                       vector<int>& decay) {

        int n = events.size();

        memset(vis, 0, sizeof(vis));

        long long ans = LLONG_MIN;

        for (int c = 0; c < 3; c++) {
            ans = max(ans,
                events[0][c] +
                solve(1, c, 1, events, transitionCost, decay));
        }

        return ans;
    }
};