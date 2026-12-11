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
    TreeNode* f(vector<int> &p, int pStart, int pEnd, vector<int> &inorder, int iStart, int iEnd,
                unordered_map<int, int> &mp) {
        if (pStart > pEnd || iStart > iEnd) return NULL;  // array traversed fully
        TreeNode* root = new TreeNode(p[pStart]);
        int index = mp[root->val];
        int size = index - iStart;

        root->left = f(p, pStart + 1, pStart + size, inorder, iStart, index - 1, mp);
        root->right = f(p, pStart + size + 1, pEnd, inorder, index + 1, iEnd, mp);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> mp;
        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        return f(preorder, 0, preorder.size() - 1, inorder, 0, inorder.size() - 1, mp);
    }
};
