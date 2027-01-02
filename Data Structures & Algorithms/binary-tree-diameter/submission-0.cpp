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
    int depth(TreeNode* root, int& best)
    {
        if(root == nullptr) return 0;

        int left = depth(root->left, best);
        int right = depth(root->right, best);
        best = std::max(best, left + right);

        return 1 + std::max(left, right);
    }

    int diameterOfBinaryTree(TreeNode* root)
    {
        int best = 0;
        depth(root, best);
        return best;
    }
};
