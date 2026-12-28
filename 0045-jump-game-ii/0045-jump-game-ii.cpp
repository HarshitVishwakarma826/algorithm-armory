class Solution {
public:
    int n;
    int solve(vector<int>& nums,int i,vector<int>& dp){
        if(i>=n-1) return 0;
        if(dp[i]!=-1) return dp[i];
        int ans=1e9;
        for(int j=1;j<=nums[i];j++){
            ans=min(ans,1+solve(nums,i+j,dp));
        }
        return dp[i]=ans;
    }
    int jump(vector<int>& nums) {
        n=nums.size();
        vector<int>dp(n,-1);
        return solve(nums,0,dp);
    }
};