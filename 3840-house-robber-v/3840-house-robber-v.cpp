class Solution {
public:
    int n;
    long long solve(vector<int>& nums, vector<int>& colors,int i,vector<long long>& dp){
        if(i>=n) return 0;
        if(dp[i]!=-1) return dp[i];
        long long skip=solve(nums,colors,i+1,dp);
        long long pick;
        if(i==n-1 || colors[i]!=colors[i+1])
        pick=nums[i]+solve(nums,colors,i+1,dp);
        else
        pick=nums[i]+solve(nums,colors,i+2,dp);
        return dp[i]=max(skip,pick);
    }
    long long rob(vector<int>& nums, vector<int>& colors) {
        n=nums.size();
        vector<long long>dp(n+1,-1);
        return solve(nums,colors,0,dp);
    }
};