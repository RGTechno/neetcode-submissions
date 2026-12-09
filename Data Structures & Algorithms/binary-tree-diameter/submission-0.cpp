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
    int leftH(TreeNode* root) {
        if (!root) return 0;

        if (root->left)
            return 1 + leftH(root->left);
        else if (root->right)
            return 1 + leftH(root->right);
    }

    int rightH(TreeNode* root) {
        if (!root) return 0;

        if (root->right)
            return 1 + rightH(root->right);
        else if (root->left)
            return 1 + rightH(root->left);
    }
    int d = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        if (!root) return 0;

        int lh = leftH(root->left);
        int rh = rightH(root->right);

        // cout<<root->val<<"->"<<lh<<","<<rh<<endl;

        d = max(d, lh + rh);

        // cout<<d<<endl;

        diameterOfBinaryTree(root->left);
        diameterOfBinaryTree(root->right);

        return d;
    }
};
