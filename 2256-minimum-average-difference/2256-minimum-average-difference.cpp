class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total=0;
        for(int x:nums) total+=x;
        long long left=0;
        long long minDiff=INT_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            left=left+nums[i];
            long long leftavg=left/(i+1);
            long long rightavg=0;
            if(i!=n-1) rightavg=(total-left)/(n-i-1);
            long long diff=abs(leftavg-rightavg);
            if(diff<minDiff){
                minDiff=diff;
                ans=i;
            }
        }
        return ans;
    }
};