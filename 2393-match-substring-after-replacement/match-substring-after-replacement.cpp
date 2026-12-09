
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool solve(string& t, string& sub, vector<vector<bool>>& list) {
        int m = t.size();

        for (int i = 0; i < m; i++) {
            int u = t[i] >= 'a' && t[i] <= 'z' ? t[i] - 'a' :
                    t[i] >= 'A' && t[i] <= 'Z' ? 26 + (t[i] - 'A') :
                    52 + (t[i] - '0');

            int v = sub[i] >= 'a' && sub[i] <= 'z' ? sub[i] - 'a' :
                    sub[i] >= 'A' && sub[i] <= 'Z' ? 26 + (sub[i] - 'A') :
                    52 + (sub[i] - '0');

            if (u == v) {
                continue;
            }

            if (list[v][u] == false) {
                return false;
            }
        }

        return true;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        vector<vector<bool>> list(62, vector<bool>(62, false));

        for (auto& e : mappings) {
            int u = e[0] >= 'a' && e[0] <= 'z' ? e[0] - 'a' :
                    e[0] >= 'A' && e[0] <= 'Z' ? 26 + (e[0] - 'A') :
                    52 + (e[0] - '0');

            int v = e[1] >= 'a' && e[1] <= 'z' ? e[1] - 'a' :
                    e[1] >= 'A' && e[1] <= 'Z' ? 26 + (e[1] - 'A') :
                    52 + (e[1] - '0');

            list[u][v] = true;
        }

        for (int i = 0; i <= n - m; i++) {
            string t = s.substr(i, m);

            if (solve(t, sub, list)) {
                return true;
            }
        }

        return false;
    }
};
