#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumOperationsToMakeEqual(int x, int y) {
        

        queue<int> q;
        q.push(x);
        set<int> st;
        int ans = 0;
        while(!q.empty()){
            int size = q.size();

            for(int l = 0;l < size;l++){
                int node = q.front();
                q.pop();

                if(node == y){
                    return ans;
                }
                if(node % 11 == 0 && st.count(node / 11) == 0){
                    st.insert(node / 11);
                    q.push(node / 11);
                }
                if(node % 5 == 0 && st.count(node / 5) == 0){
                    st.insert(node / 5);
                    q.push(node / 5);
                }
                if(st.count(node + 1) == 0){
                    st.insert(node + 1);
                    q.push(node + 1);
                }
                if(node - 1 >= y && st.count(node - 1) == 0){
                    st.insert(node - 1);
                    q.push(node - 1);
                }
            }
            ans++;
        }
        return ans;
    }
};