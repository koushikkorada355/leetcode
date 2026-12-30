class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = 0;
        for(vector<int> e : edges){
            int u = e[0];
            int v = e[1];
            n = max(n,u);
            n = max(n,v);
            
        }
        vector<vector<int>> list(n + 1);
        for(vector<int> e : edges){
            int u = e[0];
            int v = e[1];
            list[u].push_back(v);
            list[v].push_back(u);
            if(list[u].size() == n - 1) return u;
            if(list[v].size() == n - 1) return v;
        }
        return 0;
    }
};