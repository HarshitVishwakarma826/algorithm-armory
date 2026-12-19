class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        int n=s.size();
        for(auto &w:words){
            int len=w.size();
            if(i+len>n) return false;
            for(int j=0;j<len;j++){
                if(s[i+j]!=w[j]) return false;
            }
            i=i+len;
            if(i==n) return true;
        }
        return false;
    }
};