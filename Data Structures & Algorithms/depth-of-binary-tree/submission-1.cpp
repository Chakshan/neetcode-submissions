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
    int maxDepth(TreeNode* root) {
        if (!root) return 0;
        
        stack<pair<TreeNode*, int>> s;
        s.push({root, 1});
        int best = 1;
        while (!s.empty()) {
            auto [curr, depth] = s.top(); s.pop();
            best = max(best, depth);
            if (curr->left) s.push({curr->left, depth+1});
            if (curr->right) s.push({curr->right, depth+1});
        }

        return best;
    }
};
