#include <bits/stdc++.h>
using namespace std;
class DSU{
public:
     vector<int> parent;
     vector<int> rank;
     DSU(int n){
        parent.resize(n);
        rank.resize(n,0);
        for(int i = 0;i < n;i++){
            parent[i] = i;
        }
     }
     int find(int i){
        if(parent[i] == i){
            return i;
        }
        return parent[i] = find(parent[i]);
     }
     bool unite(int u,int v){
        int pu = find(u);
        int pv = find(v);

        if(pu == pv){
            return true;
        }
        if(rank[pu] < rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pu] > rank[pv]){
            parent[pv] = pu;
        }
        else{
            parent[pu] = pv;
            rank[pu]++;
        }
        return false;
     }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);

        int m = requests.size();
        vector<bool> res(m,false);
        int i = 0;
        for(vector<int> r : requests){
            int u = r[0];
            int v = r[1];
            int pu = dsu.find(u);
            int pv = dsu.find(v);

            bool check = true;
            for(vector<int> t : restrictions){
                int x = t[0];
                int y = t[1];
                if((pu == dsu.find(x) && pv == dsu.find(y)) || 
                    (pu == dsu.find(y) && pv == dsu.find(x))){
                        check = false;
                    }
            }
            if(check){
                res[i] = true;
                dsu.unite(u,v);
            }
            i++;
        }
        return res;
    }
};