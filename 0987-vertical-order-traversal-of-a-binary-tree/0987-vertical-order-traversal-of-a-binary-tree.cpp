/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    void dfs(TreeNode* root,int i,int j,vector<tuple<int,int,int>>& mp){
        if(root==nullptr)return;
        mp.push_back({i,j,root->val});
        dfs(root->left,i-1,j+1,mp);
        dfs(root->right,i+1,j+1,mp);
    }
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<tuple<int,int,int>> mp;
        dfs(root,0,0,mp);
        sort(mp.begin(),mp.end());
        vector<vector<int>> res;
        int prev=INT_MIN;
        for(auto [cols,row,val]:mp){
            if(cols!=prev){
                res.push_back({});
                prev=cols;
            }
            res.back().push_back(val);
        }
        return res;
    }
};