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
    void postorder(vector<int> &v1,TreeNode*rt){
        if(rt!=NULL){
            postorder(v1,rt->left);
            postorder(v1,rt->right);
            v1.push_back(rt->val);       }
    }
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int>v1;
        postorder(v1,root);
        return v1;
    }
};