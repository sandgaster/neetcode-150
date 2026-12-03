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
    bool isCousins(TreeNode* root, int x, int y) {
        if(!root) return 0;
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int n = q.size();

            bool foundX = false;
            bool foundY = false;

            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();

               
                if (node->left && node->right) {
                    if ((node->left->val == x && node->right->val == y) ||
                        (node->left->val == y && node->right->val == x)) {
                        return false;
                    }
                }
                if (node->left) {
                    if (node->left->val == x) foundX = true;
                    if (node->left->val == y) foundY = true;
                    q.push(node->left);
                }

                if (node->right) {
                    if (node->right->val == x) foundX = true;
                    if (node->right->val == y) foundY = true;
                    q.push(node->right);
                }
            }

 
            if (foundX && foundY) return true;
            if (foundX || foundY) return false;
        }

        return false;
        
    }
};