class Solution {
public:
    vector<int> travel(TreeNode* root) {
        if(!root) return {0, 0};

        vector<int> leftchoices = travel(root->left);
        vector<int> rightchoices = travel(root->right);

        vector<int> options(2);

        options[0] = root->val + leftchoices[1] + rightchoices[1];

        options[1] = max(leftchoices[0], leftchoices[1]) +
                     max(rightchoices[0], rightchoices[1]);

        return options;
    }

    int rob(TreeNode* root) {
        vector<int> options = travel(root);
        return max(options[0], options[1]);
    }
};