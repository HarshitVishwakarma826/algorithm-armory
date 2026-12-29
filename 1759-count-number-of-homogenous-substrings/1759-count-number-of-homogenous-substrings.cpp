class Solution {
public:
    const int mod=1e9+7;
    int countHomogenous(string s) {
        int ans=0;
        int len=0;
        for(int i=0;i<s.size();i++){
            if(i>0 && s[i]==s[i-1]){
                len++;
            }else{
                len=1;
            }
            ans=(ans+len)%mod;
        }
        return ans;
    }
};