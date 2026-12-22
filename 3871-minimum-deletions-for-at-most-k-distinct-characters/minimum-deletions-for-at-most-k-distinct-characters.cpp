class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();

        vector<int> letters(26,0);
        for(char c : s){
            letters[c - 'a']++;
        }
        sort(letters.begin(),letters.end(),greater<>());
        int ans = 0;
        for(int i = k;i < 26;i++){
            ans += letters[i];
        }
        return ans;
    }
};