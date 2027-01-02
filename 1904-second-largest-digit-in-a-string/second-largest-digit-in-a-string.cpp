class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int first = -1;
        int second = -1;
        for(int i = 0;i < n;i++){
            if(!isdigit(s[i])){
                continue;
            }
            int d = s[i] - '0';
            if(d > first){
                second = first;
                first = d;
            }
            else if(d > second && d < first){
                second = d;
            }
        }
        return second;
    }
};