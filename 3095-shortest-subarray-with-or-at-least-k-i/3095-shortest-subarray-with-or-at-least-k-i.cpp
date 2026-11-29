class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int n=nums.size();
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            int orofpart=0;
            for(int j=i;j<n;j++){
                orofpart=orofpart | nums[j];
                if(orofpart>=k){
                    ans=min(ans,j-i+1);
                }
            }
        }
        return ans==INT_MAX?-1:ans;
    }
};