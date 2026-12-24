#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool solve(vector<int>& l,vector<int>& r,int k){
        vector<int> curr(26,0);
        cout << l.size() << " " << r.size() << "\n";
        for(int i = 0;i < 26;i++){
            curr[i] = r[i] - l[i];
        }
        int odd = 0;
        for(int i = 0;i < 26;i++){
            odd += curr[i] & 1;
        }
        return odd / 2 <= k;
    }
    vector<bool> canMakePaliQueries(string s, vector<vector<int>>& queries) {
        int n = s.size();
        vector<int> letters(26,0);
        vector<vector<int>> prefix(n + 1);
        prefix[0] = letters;
        for(int i = 0;i < n;i++){
            letters[s[i] - 'a']++;
            prefix[i + 1] = letters;
        }
        int m = queries.size();
        vector<bool> res(m);
        int i = 0;
        for(vector<int> q : queries){
            int l = q[0];
            int r = q[1];
            int k = q[2];
            res[i++] = solve(prefix[l],prefix[r + 1],k);
        }
        return res;
    }
};