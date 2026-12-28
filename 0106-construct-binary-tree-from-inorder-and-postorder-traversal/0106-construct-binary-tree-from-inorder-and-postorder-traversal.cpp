class Solution {
public:
    int search(vector<int>& inorder,int l,int r,int val){
        for(int i=l;i<=r;i++){
            if(inorder[i]==val) return i;
        }
        return -1;
    }
    TreeNode* solve(vector<int>& inorder,vector<int>& postorder,int& postindex,int l,int r){
        if(l>r) return NULL;
        TreeNode* root=new TreeNode(postorder[postindex]);
        int index=search(inorder,l,r,postorder[postindex]);
        postindex--;
        root->right=solve(inorder,postorder,postindex,index+1,r);
        root->left=solve(inorder,postorder,postindex,l,index-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int postindex=postorder.size()-1;
        return solve(inorder,postorder,postindex,0,inorder.size()-1);
    }
};