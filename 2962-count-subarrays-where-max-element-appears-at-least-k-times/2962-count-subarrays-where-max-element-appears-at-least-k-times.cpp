class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        int n=nums.size();
        int l=0,r=0;
        long long total=0,count=0;
        int maxele=*max_element(nums.begin(),nums.end());
        while(r<n){
            if(nums[r]==maxele) count++;
            while(count==k){
                total+=(n-r);
                if(nums[l]==maxele) count--;
                l++;
            }
            r++;
        }
        return total;
    }
};