class Solution {
public:
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
        unordered_map<int,TreeNode*>mpp;
        unordered_set<int>child;
        for(auto &d:descriptions){
            int parent=d[0];
            int c=d[1];
            int left=d[2];
            if(!mpp.count(parent)) mpp[parent]=new TreeNode(parent);
            if(!mpp.count(c)){
                mpp[c]=new TreeNode(c);
            }
            child.insert(c);
            if(left==1) mpp[parent]->left=mpp[c];
            else mpp[parent]->right=mpp[c];
        }
        for(auto &d:descriptions){
            if(!child.count(d[0])) return mpp[d[0]];
        }
        return NULL;
    }
};