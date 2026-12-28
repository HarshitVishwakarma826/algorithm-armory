class Solution {
public:
    int search(vector<int>& inorder,int l,int r,int ele){
        for(int i=l;i<=r;i++){
            if(inorder[i]==ele) return i;
        }
        return -1;
    }
    TreeNode* solve(vector<int>& preorder,vector<int>& inorder,int& preindex,int l,int r){
        if(l>r) return NULL;
        TreeNode* root=new TreeNode(preorder[preindex]);
        int index=search(inorder,l,r,preorder[preindex]);
        preindex++;
        root->left=solve(preorder,inorder,preindex,l,index-1);
        root->right=solve(preorder,inorder,preindex,index+1,r);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preindex=0;
        return solve(preorder,inorder,preindex,0,inorder.size()-1);
    }
};