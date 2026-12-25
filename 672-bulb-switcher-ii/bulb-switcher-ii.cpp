#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    set<vector<int>> st;
    void solve(int b1,int b2,int b3,int b4,int n,int presses,set<vector<int>>& visited){

        if(presses == 0){
            vector<int> state(1001,1);
            for(int i = 1;i <= n;i++){
                int cnt = 0;
                if(i % 2 == 0) cnt += b1;
                if(i % 2 == 1) cnt += b2;
                if(i % 3 == 1) cnt += b3;
                state[i] = (cnt + 1) % 2;
            }
            st.insert(state);
            return ;
        }
        vector<int> key = {b1,b2,b3,b4,presses};
        if(visited.count(key) > 0){
            return;
        }
        for(int b = 0;b < 4;b++)
             solve((b1 + (b == 0)) % 2,
                         (b2 + (b == 1)) % 2,
                         (b3 + (b == 2)) % 2,
                         (b4 + (b == 3)) % 2,n,presses - 1,visited);
        visited.insert(key);
        return ;
    }
    int flipLights(int n, int presses) {
        set<vector<int>> visited;
        solve(0,0,0,0,n,presses,visited);
        return st.size();
    }
};