class Solution {
public:
    int atleast(vector<int>& nums,int k){
        int start=0,end=0;
        unordered_map<int,int>mpp;
        int ans=0;
        while(end<nums.size()){
            mpp[nums[end]]++;
            while(mpp.size()>=k){
                ans += (nums.size() - end);
                mpp[nums[start]]--;
                if(mpp[nums[start]]==0) mpp.erase(nums[start]);
                start++;
            }
            end++;
        }
        return ans;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atleast(nums,k)-atleast(nums,k+1);
    }
};