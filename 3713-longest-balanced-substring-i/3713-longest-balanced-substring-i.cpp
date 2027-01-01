class Solution {
public:
    int longestBalanced(string s) {
        int n=s.size();
        int ans=0;
        for(int i=0;i<n;i++){
            unordered_map<int,int>mpp;
            for(int j=i;j<n;j++){
                mpp[s[j]]++;
                bool valid=true;
                int freq=mpp.begin()->second;
                for(auto it:mpp){
                    if(it.second!=freq){
                        valid=false;
                        break;
                    }
                }
                if(valid==true) ans=max(ans,j-i+1);
            }
        }
        return ans;
    }
};