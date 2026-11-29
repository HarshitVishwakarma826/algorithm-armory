class Solution {
public:
    int i=0;
    bool checkTree(vector<string>& tree){
        if(i>=tree.size()) return false;
        string node=tree[i++];
        if(node=="#") return true;
        bool left=checkTree(tree);
        bool right=checkTree(tree);
        return left && right;
    }
    bool isValidSerialization(string preorder) {
        i=0;
        vector<string>tree;
        stringstream ss(preorder);
        string s;
        while(getline(ss,s,',')){
            tree.push_back(s);
        }
        return checkTree(tree) && i==tree.size();
    }
};