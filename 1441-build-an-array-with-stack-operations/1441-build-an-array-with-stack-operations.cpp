class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int stream=1,i=0;
        vector<string>result;
        while(i<target.size()){
            result.push_back("Push");
            if(stream==target[i]) i++;
            else{
                result.push_back("Pop");
            }
            stream++;
        }
        return result;
    }
};