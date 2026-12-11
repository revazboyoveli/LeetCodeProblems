/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* curr = root;
        while(curr){
            int val = curr->val;
            if(p->val > val && q->val > val){
                curr = curr->right;
            }
            else if(p->val < val && q->val < val){
                curr = curr->left;
            }
            else{
                return curr;
            }
        }
        return nullptr;
    }
};