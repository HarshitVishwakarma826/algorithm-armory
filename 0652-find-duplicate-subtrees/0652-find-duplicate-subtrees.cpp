class Solution {
public:
    string stringSubtree(TreeNode* root,unordered_map<string,int>& mpp,vector<TreeNode*> &result){
        if(!root) return "N";
        string str=to_string(root->val)+","+stringSubtree(root->left,mpp,result)+","+stringSubtree(root->right,mpp,result);
        mpp[str]++;
        if(mpp[str]==2){
            result.push_back(root);
        }
        return str;
    }
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        unordered_map<string,int>mpp;
        vector<TreeNode*> result;
        stringSubtree(root,mpp,result);
        return result;
    }
};