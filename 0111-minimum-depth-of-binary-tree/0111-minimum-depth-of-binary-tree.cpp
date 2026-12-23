class Solution {
public:
    int minDepth(TreeNode* root) {
        if(!root) return 0;
        queue<pair<TreeNode*,int>>q;
        q.push({root,1});
        int ans=INT_MAX;
        while(!q.empty()){
            pair p=q.front();
            q.pop();
            if(!p.first->left && !p.first->right) ans=min(ans,p.second);
            if(p.first->left) q.push({p.first->left,p.second+1});
            if(p.first->right) q.push({p.first->right,p.second+1});
        }
        return ans;
    }
};