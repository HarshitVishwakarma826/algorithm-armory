class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi=0,sec_maxi=0;
        for(int x:nums){
            long long val=abs(x);
            if(val>maxi){
                sec_maxi=maxi;
                maxi=val;
            }
            else if(val>sec_maxi){
                sec_maxi=val;
            }
        }
        return maxi*sec_maxi*100000;
    }
};