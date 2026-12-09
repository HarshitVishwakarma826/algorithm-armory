class Solution {
public:
    vector<int>solve(vector<int>& nums,int i,int prev,vector<vector<vector<int>>>& dp){
        if(i>=nums.size()) return {};
        if(!dp[i][prev+1].empty()) return dp[i][prev+1];
        vector<int>take;
        if(prev==-1 || nums[i]%nums[prev]==0){
            take=solve(nums,i+1,i,dp);
            take.push_back(nums[i]);
        }
        vector<int>not_take=solve(nums,i+1,prev,dp);
        if(take.size()>not_take.size()) return dp[i][prev+1]=take;
        return dp[i][prev+1]=not_take;
    }
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(n+1));
        return solve(nums,0,-1,dp);
    }
};