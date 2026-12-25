class Solution {
public:
    vector<string> splitWordsBySeparator(vector<string>& words, char separator) {
        vector<string>ans;
        for(auto s:words){
            int i=0;
            string word="";
            while(i<s.size()){
                while(i<s.size() && s[i]!=separator){
                    word+=s[i];
                    i++;
                }
                if(word!=""){
                    ans.push_back(word);
                    word="";
                }
                i++;
            }
        }
        return ans;
    }
};