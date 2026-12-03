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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        vector<vector<int>> ans;

        
        if (root == NULL) return ans;

        stack<TreeNode*> st1; // Current level: left to right
        stack<TreeNode*> st2; // Next level: right to left

        st1.push(root);

        while (!st1.empty() || !st2.empty()) {

            vector<int> level;

            // Left to right traversal
            while (!st1.empty()) {

                TreeNode* temp = st1.top();
                st1.pop();

                level.push_back(temp->val);

                // Left child pehle, right child baad mein
                if (temp->left != NULL)
                    st2.push(temp->left);

                if (temp->right != NULL)
                    st2.push(temp->right);
            }

            if (!level.empty())
                ans.push_back(level);

            level.clear();

            // Right to left traversal
            while (!st2.empty()) {

                TreeNode* temp = st2.top();
                st2.pop();

                level.push_back(temp->val);

                // Right child pehle, left child baad mein
                if (temp->right != NULL)
                    st1.push(temp->right);

                if (temp->left != NULL)
                    st1.push(temp->left);
            }

            if (!level.empty())
                ans.push_back(level);
        }

        return ans;
    }
};
