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

    TreeNode* Tree(vector<int>& pre, vector<int>& in, int start, int end, int& pos) {

        if (start > end) {
            return nullptr;
        }

        // Create root using preorder
        TreeNode* root = new TreeNode(pre[pos]);
        int i = start;

        while (i <= end && in[i] != pre[pos]) {
            i++;
        }

        pos++;
        root->left = Tree(pre, in, start, i - 1, pos);
        root->right = Tree(pre, in, i + 1, end, pos);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        int index = 0;
        int start = 0;
        int end = inorder.size() - 1;

        return Tree(preorder, inorder, start, end, index);
        
    }
};