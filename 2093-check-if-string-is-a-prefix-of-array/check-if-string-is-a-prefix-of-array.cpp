class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int i = 0;
        int len = 0;
        for(int j = 0;j < words.size() && i < n;j++){
            len += words[j].size();
            for(int k = 0;k < words[j].size() && i < n;k++){
                if(s[i] != words[j][k]){
                    return false;
                }
             
                i++;
            }
        }
        return i == n && n == len;
    }
};