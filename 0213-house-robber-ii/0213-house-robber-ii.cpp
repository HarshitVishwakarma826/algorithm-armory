
class Solution {
public:
    // int solve(vector<int>& nums,int start,int end,vector<int>& dp){
    //     if(start>end) return 0;
    //     if(dp[start]!=-1) return dp[start];
    //     int pick=nums[start]+solve(nums,start+2,end,dp);
    //     int skip=0+solve(nums,start+1,end,dp);
    //     return dp[start]=max(pick,skip);
    // }
    int solve(vector<int>& nums,int start,int end,vector<int>& dp){
        dp[start]=nums[start];
        if(start+1<=end) dp[start+1]=max(nums[start],nums[start+1]);
        for(int i=start+2;i<=end;i++){
            int take=nums[i]+dp[i-2];
            int nottake=dp[i-1];
            dp[i]=max(take,nottake);
        }
        return dp[end];
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        vector<int>dp1(n,-1),dp2(n,-1);
        int case1=solve(nums,1,n-1,dp1);
        int case2=solve(nums,0,n-2,dp2);
        return max(case1,case2);
    }
};