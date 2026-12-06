class Solution {
public:
    int maxi=0;
    int pathlen(TreeNode* root,int val){
        if(!root) return 0;
        if(root->val !=val) return 0;
        return 1+max(pathlen(root->left,val),pathlen(root->right,val));
    }
    void solve(TreeNode* root){
        if(!root) return;
        int left=pathlen(root->left,root->val);
        int right=pathlen(root->right,root->val);
        maxi=max(maxi,left+right);
        solve(root->left);
        solve(root->right);
    }
    int longestUnivaluePath(TreeNode* root) {
        solve(root);
        return maxi;
    }
};