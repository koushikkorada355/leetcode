class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> prefix(n + 1);

        for(int i = 0;i < n;i++){
            int v = lights[i];
            if(v == 0){
                continue;
            }
            int l = max(0,i - v);
            int r = min(n,i + v + 1);

            prefix[l] += 1;
            prefix[r] -= 1;
        }
        int cnt = 0;
        for(int i = 0;i <= n;i++){
            cnt += prefix[i];
            prefix[i] = cnt;
        }
        int ans = 0;
        for(int i = 0;i < n;i++){
            if(prefix[i] != 0) continue;
            int cnt = 0;
            while(i < n && prefix[i] == 0){
                i++;
                cnt++;
            }
            ans += (cnt + 2) / 3;
        }
        return ans;
    }
};