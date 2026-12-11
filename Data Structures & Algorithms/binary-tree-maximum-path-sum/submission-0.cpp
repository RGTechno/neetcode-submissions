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
    int f(TreeNode* root, int& mx) {
        if (!root) return INT_MIN;

        int c1 = f(root->left, mx);
        int c2 = f(root->right, mx);

        int rootVal = root->val;

        // cout << "ROOT -> " << root->val << endl;
        int plausible;
        if (c1 == INT_MIN && c2 == INT_MIN) {
            plausible = rootVal;
            mx = max(mx, plausible);
            // cout << "CHILD ANS -> " << c1 << "," << c2 << endl;
            // cout << "plausible -> " << plausible << endl;
            // cout << "max->" << mx << endl;

            return rootVal;
        } else if (c1 == INT_MIN) {
            plausible = max(max(c2 + rootVal, rootVal), max(rootVal, c2 + rootVal));
            mx = max(mx, plausible);
            // cout << "CHILD ANS -> " << c1 << "," << c2 << endl;
            // cout << "plausible -> " << plausible << endl;
            // cout << "max->" << mx << endl;

            return max(rootVal, c2 + rootVal);
        } else if (c2 == INT_MIN) {
            plausible = max(max(c1 + rootVal, rootVal), max(c1 + rootVal, rootVal));
            mx = max(mx, plausible);
            // cout << "CHILD ANS -> " << c1 << "," << c2 << endl;
            // cout << "plausible -> " << plausible << endl;
            // cout << "max->" << mx << endl;

            return max(c1 + rootVal, rootVal);
        } else {
            plausible = max(max(c1 + c2 + rootVal, rootVal), max(c1 + rootVal, c2 + rootVal));
            mx = max(mx, plausible);
            // cout << "CHILD ANS -> " << c1 << "," << c2 << endl;
            // cout << "plausible -> " << plausible << endl;
            // cout << "max->" << mx << endl;

            return max(max(c1 + rootVal, c2 + rootVal), rootVal);
        }
    }
    int maxPathSum(TreeNode* root) {
        int mx = INT_MIN;
        int ans = f(root, mx);

        return mx;
    }
};
