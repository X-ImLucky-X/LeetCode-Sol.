class Solution {
public:
    int ans = INT_MAX;
    int prev = -1;

    int getMinimumDifference(TreeNode* root) {
        solve(root);
        return ans;
    }

    void solve(TreeNode* root) {
        if(root == nullptr) return;

        solve(root->left);

        if(prev != -1)
            ans = min(ans, root->val - prev);

        prev = root->val;

        solve(root->right);
    }
};