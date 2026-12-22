class Solution {
public:
    int solve(string& text,char c){
        int n = text.size();
        int l = 0;
        int ans = 0;
        int miss = 0;
        int e = 0;
        for(char l : text){
            e += l == c;
        }
        for(int r = 0;r < n;r++){
            miss += text[r] != c;
            while(miss > 1){
                miss -= text[l] != c;
                l++;
            }
            ans = max(ans,r - l + 1);
        }
        return min(ans,e);
    }
    int maxRepOpt1(string text) {
        int n = text.size();
        int ans = 0;
        for(char c = 'a';c <= 'z';c++){
            ans = max(ans,solve(text,c));
        }
        return ans;
    }
};