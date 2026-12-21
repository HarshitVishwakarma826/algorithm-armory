class Solution {
public:
    int maxConsecutiveAnswers(string s, int k) {
        int n=s.size();
        int ans=0,falses=0,trues=0;
        int l=0,r=0;
        while(r<n){
            if(s[r]=='T') trues++;
            else falses++;
            while(min(trues,falses)>k){
                if(s[l]=='T'){
                    trues--;
                }else{
                    falses--;
                }
                l++;
            }
            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};