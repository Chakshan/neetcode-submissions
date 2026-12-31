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
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (!root) return ans;

        queue<TreeNode*> frontier;
        frontier.push(root);

        while (!frontier.empty()) {
            int n_frontier = frontier.size();
            int d = ans.size();
            ans.push_back(vector<int>());
            for (int i = 0; i < n_frontier; i++) {
                TreeNode* node = frontier.front(); frontier.pop();
                ans[d].push_back(node->val);
                if (node->left) frontier.push(node->left);
                if (node->right) frontier.push(node->right);
            }
        }

        return ans;
    }
};
