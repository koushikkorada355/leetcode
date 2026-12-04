class Solution {
public:
    bool check(char c1,char c2){
        int a = min(c1 - 'a',c2 - 'a');
        int b = max(c2 - 'a',c1 - 'a');
        return a == 0 && b == 25 || a + 1 == b;
        
    }
    string resultingString(string s) {
        int n = s.size();

        stack<char> st;

        for(int i = 0;i < n;i++){
            int c = s[i];
            if(!st.empty() && check(c,st.top())){
                st.pop();
            }
            else{
                st.push(c);
            }
        }

        string res = "";

        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};