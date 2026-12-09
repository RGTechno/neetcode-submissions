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
        return 1+max(leftH(root->left),leftH(root->right));
    }

    int rightH(TreeNode* root) {
        if (!root) return 0;
        return 1+max(rightH(root->right),rightH(root->left));
    }
    bool isBalanced(TreeNode* root) {
        if (!root) return true;

        int lh = leftH(root->left);
        int rh = rightH(root->right);

        cout << root->val << "->" << lh << "," << rh << endl;
        if (abs(lh - rh) > 1) return false;

        bool l = isBalanced(root->left);
        bool r = isBalanced(root->right);

        return l&&r;
    }
};
