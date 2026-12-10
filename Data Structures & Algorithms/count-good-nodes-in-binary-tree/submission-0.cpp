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
    void f(TreeNode* node, int& count, int mx) {
        if(!node) return;
        if(node->val>=mx){
            count++;
            mx=node->val;
        }
        f(node->left,count,mx);
        f(node->right,count,mx);
    }
    int goodNodes(TreeNode* root) {
        int count = 0;
        f(root, count, root->val);
        return count;
    }
};
