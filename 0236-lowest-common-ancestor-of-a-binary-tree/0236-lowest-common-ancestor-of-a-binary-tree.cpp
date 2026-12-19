class Solution {
public: 
    TreeNode* lca(TreeNode* root, TreeNode* p, TreeNode* q){
        if(!root) return NULL;
        if(root->val==p->val || root->val==q->val) return root;
        TreeNode* leftlca=lca(root->left,p,q);
        TreeNode* rightlca=lca(root->right,p,q);
        if(leftlca && rightlca) return root;
        else if(leftlca) return leftlca;
        else return rightlca; 
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return lca(root,p,q);
    }
};