class Solution {
public:
    int findgcd(int a,int b){
        if(b==0) return a;
        return findgcd(b,a%b);
    }

    int subarrayGCD(vector<int>& nums, int k) {
        int n=nums.size();
        int ans=0;

        for(int i=0;i<n;i++){
            int gcd=0;

            for(int j=i;j<n;j++){
                gcd=findgcd(gcd,nums[j]);

                if(gcd==k) ans++;
            }
        }

        return ans;
    }
};