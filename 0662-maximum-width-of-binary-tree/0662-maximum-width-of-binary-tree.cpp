class Solution {
public:
    typedef unsigned long long ll; 
    int widthOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        ll max_width=1;
        queue<pair<TreeNode*,int>>q;
        q.push({root,0});
        while(!q.empty()){
            ll levelsize=q.size();
            ll st_index=q.front().second;
            ll end_index=q.back().second;
            max_width=max(max_width,end_index-st_index+1);
            for(int i=0;i<levelsize;i++){
                auto node_index_pair=q.front();
                q.pop();
                TreeNode* node=node_index_pair.first;
                int index=node_index_pair.second;
                if(node->left) q.push({node->left,2LL*index+1});
                if(node->right) q.push({node->right,2LL*index+2});
            }
        }
        return max_width;
    }
};