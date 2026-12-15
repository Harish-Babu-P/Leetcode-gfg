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
    vector<TreeNode*> order;
    void pre(TreeNode* root){
        if(root==NULL) return;
        order.push_back(root);
        pre(root->left);
        pre(root->right);
    }
    void flatten(TreeNode* root) {
        pre(root);
        int n = order.size();
        for(int i=0;i<n-1;i++){
            order[i]->left =  NULL;
            order[i]->right = order[i+1];
        }

    }
};