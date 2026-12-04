class Solution {
public:
    int minimumOperations(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        int ans=0;
        while(!q.empty()){
            int size=q.size();
            vector<int>arr;
            for(int i=0;i<size;i++){
                TreeNode* node=q.front();
                q.pop();
                arr.push_back(node->val);
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            vector<int>sorted=arr;
            sort(sorted.begin(),sorted.end());
            unordered_map<int,int>mpp;
            for(int i=0;i<size;i++) mpp[sorted[i]]=i;
            for(int i=0;i<size;i++){
                while(arr[i]!=sorted[i]){
                    int idx=mpp[arr[i]];
                    swap(arr[i],arr[idx]);
                    ans++;
                }
            }
        }
        return ans;
    }
};