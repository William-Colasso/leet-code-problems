/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        return hasPathSumAcumulated(root, 0, targetSum);
    }

    bool hasPathSumAcumulated(TreeNode* branch, int acumulated, int target) {

        if (branch == nullptr)
            return false;
        acumulated += branch->val;
        if (acumulated == target && branch->left == nullptr &&
            branch->right == nullptr)
            return true;
        else
            return hasPathSumAcumulated(branch->left, acumulated, target) ||
                   hasPathSumAcumulated(branch->right, acumulated, target);
    }
};