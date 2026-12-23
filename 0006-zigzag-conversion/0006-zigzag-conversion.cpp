class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1 || numRows >= s.size()) return s;

        vector<string> v(numRows);

        int row = 0;
        bool down = true;

        for(int i = 0; i < s.size(); i++) {
            v[row] += s[i];

            if(row == 0) down = true;
            if(row == numRows - 1) down = false;

            if(down) row++;
            else row--;
        }

        string ans = "";

        for(int i = 0; i < numRows; i++) {
            ans += v[i];
        }

        return ans;
    }
};