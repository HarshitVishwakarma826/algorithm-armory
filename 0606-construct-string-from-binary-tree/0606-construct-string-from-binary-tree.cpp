class Solution {
public:
    string tree2str(TreeNode* root) {
        if(!root) return "";
        string res=to_string(root->val);
        string left=tree2str(root->left);
        string right=tree2str(root->right);

        if(root->left && root->right) return res+"("+left+")"+"("+right+")";
        if(!root->left && root->right) return res+"()"+"("+right+")";
        if(root->left) return res+"("+left+")";

        return res;
    }
};