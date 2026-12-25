class Solution {
public:
    int idx;
    unordered_map<int, int> mp;

    TreeNode* help(vector<int>& postorder, int start, int end) {
        if (start > end) return nullptr;

        int val = postorder[idx--];

        TreeNode* root = new TreeNode(val);

        int mid = mp[val];

        // Build right first
        root->right = help(postorder, mid + 1, end);

        // Then build left
        root->left = help(postorder, start, mid - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        idx = postorder.size() - 1;
        mp.clear();

        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        return help(postorder, 0, inorder.size() - 1);
    }
};