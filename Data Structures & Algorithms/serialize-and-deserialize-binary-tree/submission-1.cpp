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

class Codec {
   public:
    void sf(TreeNode* root, string &res) {
        if (!root) {
            res += "#?";
            return;
        }

        res+="#"+to_string(root->val);
        sf(root->left,res);
        sf(root->right,res);
    }
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (!root) return "";
        string res = "";
        sf(root, res);
        return res;
    }

    TreeNode* df(vector<string>& v, int& index) {
        TreeNode* root;

        if (v[index] == "?") {
            index++;
            return NULL;
        }
        // cout<<v[index]<<endl;
        int rtVal = stoi(v[index]);
        root = new TreeNode(rtVal);
        index++;
        root->left = df(v, index);
        root->right = df(v, index);

        return root;
    }
    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.empty()) return NULL;
        int index = 0;
        vector<string> v;
        int i=0, j;
        // cout<<data<<endl;
        while(i<data.size()-1) {
            j = i + 1;
            while (j < data.size() && data[j] != '#') {
                j++;
            }
            string s = data.substr(i + 1, j - i - 1);
            v.push_back(s);
            i = j;
        }
        return df(v, index);
    }
};
