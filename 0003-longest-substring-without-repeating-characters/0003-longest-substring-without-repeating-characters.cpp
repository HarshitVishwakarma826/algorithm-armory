class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int ans=0,l=0,r=0;
        vector<bool>count(256,0);
        while(r<n){
            while(count[s[r]]==true){
                count[s[l]]=false;
                l++;
            }
            count[s[r]]=true;
            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};