class Solution {
public:
    int subarrayLCM(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = 0;
        for(int i = 0; i < n; i++) {
            long long lcm = 1;
            for(int j = i; j < n; j++) {
                lcm = (lcm * nums[j]) / gcd(lcm, (long long)nums[j]);
                if(lcm == k) ans++;
                if(lcm > k || k % lcm != 0) break;
            }
        }
        return ans;
    }
};