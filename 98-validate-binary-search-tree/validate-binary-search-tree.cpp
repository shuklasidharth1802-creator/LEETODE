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
TreeNode* prev = nullptr;
bool fun(TreeNode* root){
    if(root==nullptr){
        return true;
    }
    if(fun(root->left)==false){
        return false;
    }
    if(prev!=nullptr && root->val <= prev->val){
        return false;
     
    }
       prev=root;
  return fun(root->right);
}

    bool isValidBST(TreeNode* root) {
       return fun(root);
        
    }
};