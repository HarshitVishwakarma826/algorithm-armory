class Solution {
public:
    bool checkVowels(string s){
        for(char ch:s){
            if(ch!='a' && ch!='e' && ch!='o' && ch!='u' && ch!='i')
                return false;
        }
        return true;
    }

    int countVowelSubstrings(string word) {
        int n=word.size();
        int ans=0;

        for(int i=0;i<n;i++){
            string s="";
            unordered_set<char> st;

            for(int j=i;j<n;j++){
                s+=word[j];

                if(checkVowels(s)==false){
                    break;
                }

                st.insert(word[j]);

                if(st.size()==5) ans++;
            }
        }
        return ans;
    }
};