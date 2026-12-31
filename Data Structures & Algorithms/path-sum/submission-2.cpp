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
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (!root) return false;
        stack<pair<TreeNode*, int>> s;
        s.push({root, root->val});
        int total = 0;
        while (!s.empty()) {
            auto [curr, total] = s.top(); s.pop();
            if (total == targetSum && !curr->left && !curr->right) {
                return true;
            }
            if (curr->left) s.push({curr->left, total + curr->left->val});
            if (curr->right) s.push({curr->right, total + curr->right->val});
        }
        return false;
    }
};