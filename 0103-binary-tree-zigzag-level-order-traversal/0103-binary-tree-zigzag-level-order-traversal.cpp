class Solution {
public:
    vector<vector<int>>ans;
    void solve(TreeNode* root){
        if(!root) return;
        queue<TreeNode*>q;
        q.push(root);
        int left_to_right=true;
        while(!q.empty()){
            int size=q.size();
            vector<int>level(size);
            for(int i=0;i<size;i++){
                TreeNode* temp=q.front();
                q.pop();
                if(left_to_right) level[i]=temp->val;
                else level[size-i-1]=temp->val;
                if(temp->left) q.push(temp->left);
                if(temp->right) q.push(temp->right);
            }
            ans.push_back(level);
            left_to_right=!left_to_right;
        }
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(!root) return ans;
        solve(root);
        return ans;
    }
};