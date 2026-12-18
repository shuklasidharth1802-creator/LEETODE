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
int fun(TreeNode* root, int low, int high){
    if(root==nullptr){
        return 0;
    }
    if(root->val < low){
        return fun(root->right, low ,high);
    }
    if(root->val > high){
        return fun(root->left , low , high);
    }
    else{
        return root->val+ fun(root->left,low, high)+ fun(root->right,low , high);
    }
  
}
    int rangeSumBST(TreeNode* root, int low, int high) {
        return fun(root, low, high);
    }
};