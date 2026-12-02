class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int whites=0;
        int l=0,r=0,ans=INT_MAX;
        while(r<blocks.size()){
            if(blocks[r]=='W') whites++;
            if(r-l+1==k){
                ans=min(ans,whites);
                if(blocks[l]=='W') whites--;
                l++;
            }
            r++;
        }
        return ans;
    }
};