class Solution {
public:
    int ans=0;
    void solve(TreeNode* root,TreeNode* parent,TreeNode* grandparent){
        if(!root) return;
        if(grandparent && grandparent->val%2==0){
            ans+=root->val;
        }
        solve(root->left,root,parent);
        solve(root->right,root,parent);
    }
    int sumEvenGrandparent(TreeNode* root) {
        solve(root,NULL,NULL);
        return ans;
    }
};