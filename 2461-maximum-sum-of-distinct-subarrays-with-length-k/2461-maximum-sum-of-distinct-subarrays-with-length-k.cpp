class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int l=0,r=0;
        long long currsum=0,ans=0;
        unordered_set<int>st;
        while(r<nums.size()){
            while(st.count(nums[r])){
                currsum-=nums[l];
                st.erase(nums[l]);
                l++;
            }
            currsum+=nums[r];
            st.insert(nums[r]);
            if(r-l+1==k){
                ans=max(ans,currsum);
                currsum-=nums[l];
                st.erase(nums[l]);
                l++;
            }
            r++;
        }
        return ans;
    }
};