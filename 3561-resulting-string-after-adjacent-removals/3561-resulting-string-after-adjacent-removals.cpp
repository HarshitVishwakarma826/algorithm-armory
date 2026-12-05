class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(char c:s){
            if(!st.empty()){
                char t=st.top();
                int d=abs(t-c);
                if(d==1 || d==25){
                    st.pop();
                    continue;
                }
            }
            st.push(c);
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};