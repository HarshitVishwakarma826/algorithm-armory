class Solution {
public:
    int n;
    bool solve(vector<int>& nums,int i,vector<int>& dp){
        if(i>=n) return false;
        if(i==n-1) return true;
        if(dp[i]!=-1) return dp[i];
        for(int j=1;j<=nums[i];j++){
            if(solve(nums,i+j,dp)==true){
                return dp[i]=true;
            }
        }
        return dp[i]=false;
    }
    bool canJump(vector<int>& nums) {
        n=nums.size();
        vector<int>dp(n+1,-1);
        return solve(nums,0,dp);
    }
};