class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int l=0,r=0,zeroes=0,ans=0;
        while(r<nums.size()){
            if(nums[r]==0) zeroes++;
            if(zeroes>1){
                if(nums[l]==0) zeroes--;
                l++;
            }
            ans=max(ans,r-l);
            r++;
        }
        return ans;
    }
};