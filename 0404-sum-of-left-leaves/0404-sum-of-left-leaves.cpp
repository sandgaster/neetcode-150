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
    int sumOfLeftLeaves(TreeNode* root) {
        int ans = 0 ;
        if(root == NULL) return ans;
        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty()){
            
            int n = q.size();
            while(n--){
            TreeNode *temp = q.front();
            q.pop();

            if(temp->left){
                if (temp->left->left == NULL &&
                    temp->left->right == NULL) {
                    ans += temp->left->val;
                }
                else{
                    q.push(temp->left);
                }
            }
            if(temp->right){
                q.push(temp->right);
            }

            }
        }
        
        return ans;
        
    }
};