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

    TreeNode* Tree(vector<int>& in, vector<int>& post, int start, int end, int& index) {

        if(start > end) return NULL;

        TreeNode* root = new TreeNode(post[index]);

        int i = find(in.begin() + start, in.begin() + end + 1, post[index]) - in.begin();

        index--;

        root->right = Tree(in, post, i + 1, end, index);
        root->left = Tree(in, post, start, i - 1, index);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        int index = postorder.size() - 1;
        int start = 0;
        int end = inorder.size() - 1;

        return Tree(inorder, postorder, start, end, index);
    }
};
