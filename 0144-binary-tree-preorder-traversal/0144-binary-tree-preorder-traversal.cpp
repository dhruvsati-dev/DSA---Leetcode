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
    void preorder(vector<int>&v1,TreeNode *root){
        if(root!=NULL){
            v1.push_back(root->val);
            preorder(v1,root->left);
            preorder(v1,root->right);
        }
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int>v1;
        preorder(v1,root);
        return v1;
    }
};