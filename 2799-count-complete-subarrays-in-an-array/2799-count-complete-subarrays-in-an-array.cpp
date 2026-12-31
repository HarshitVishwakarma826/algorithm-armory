class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int n=nums.size();
        set<int>st(nums.begin(),nums.end());
        int ans=0;
        for(int i=0;i<n;i++){
            set<int>curr;
            for(int j=i;j<n;j++){
                curr.insert(nums[j]);
                if(st.size()==curr.size()) ans++;
            }
        }
        return ans;
    }
};