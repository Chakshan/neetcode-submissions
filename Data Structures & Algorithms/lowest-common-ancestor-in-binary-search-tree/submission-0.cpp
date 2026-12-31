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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        auto is_lca = [&](TreeNode* lca_cand) {
            return (p->val <= lca_cand->val && lca_cand->val <= q->val) || (q->val <= lca_cand->val && lca_cand->val <= p->val);
        };
        while(!is_lca(root)) {
            if (p->val <= root->val && q->val <= root->val) {
                root = root->left;
            } else {
                root = root->right;
            }
        }

        return root;
    }
};
