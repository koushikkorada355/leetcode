class DSU{
public:
    vector<int> parent;
    vector<int> rank;
    DSU(int V){
        parent.resize(V);
        rank.resize(V);
        for(int i=0;i<V;i++){
            parent[i]=i;
            rank[i]=0;
        }
    }
    int findU(int i){
        if(parent[i]==i){
            return i;
        }
        parent[i]=findU(parent[i]);
        return parent[i];
    }
    void unionD(int u,int v){
        int uparent=findU(u);
        int vparent=findU(v);
        if(uparent!=vparent){
            if(rank[uparent]>rank[vparent]){
                parent[vparent]=uparent;
            }
            else if(rank[uparent]<rank[vparent]){
                parent[uparent]=vparent;
            }
            else{
                parent[vparent]=uparent;
                rank[uparent]++;
            }
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n);
        for(int i = 0;i < pairs.size();i++){
            int u = pairs[i][0];
            int v = pairs[i][1];
            dsu.unionD(u,v);
        }
        map<int,vector<int>> mpp;
        for(int i = 0;i < n;i++){
            mpp[dsu.findU(i)].push_back(i);
        }
        for(auto it:mpp){
            vector<int> arr = it.second;
            string st = "";
            for(int i = 0;i < arr.size();i++){
                st += s[arr[i]];
            }
            
            sort(st.begin(),st.end());
            for(int i = 0;i < arr.size();i++){
                s[arr[i]] = st[i];
            }
        }
        return s;
    }
    
};