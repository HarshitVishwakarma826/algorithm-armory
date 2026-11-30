class Solution {
public:
    int findSum(TreeNode* root,int &count){
        if(!root) return 0;
        count++;
        int lsum=findSum(root->left,count);
        int rsum=findSum(root->right,count);
        return lsum+rsum+root->val;
    }
    void solve(TreeNode* root,int& result){
        if(!root) return;
        int count=0;
        int sum=findSum(root,count);
        if(sum/count==root->val) result++;
        solve(root->left,result);
        solve(root->right,result);
    }
    int averageOfSubtree(TreeNode* root) {
        int result=0;
        solve(root,result);
        return result;
    }
};