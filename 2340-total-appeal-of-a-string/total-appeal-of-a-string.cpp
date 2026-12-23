class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> letters(26,-1);
        long long ans = 0;
        for(int i = 0;i < n;i++){
            int c = s[i] - 'a';
            ans += (i - letters[c])*1LL * (n - i) * 1LL;
            letters[c] = i;

        }
        return ans;
    }
};