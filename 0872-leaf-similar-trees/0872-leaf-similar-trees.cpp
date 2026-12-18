class Solution {
public:
    void solve(TreeNode* root,vector<int>& arr){
        if(!root) return;
        if(!root->left && !root->right) arr.push_back(root->val);
        solve(root->left,arr);
        solve(root->right,arr);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>arr1,arr2;
        solve(root1,arr1);
        solve(root2,arr2);
        for(int i=0;i<arr1.size();i++){
            if(arr1[i]!=arr2[i]) return false;
        }
        return true;
    }
};