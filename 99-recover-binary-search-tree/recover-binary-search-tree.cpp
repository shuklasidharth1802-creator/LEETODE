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
TreeNode* prev=nullptr;
TreeNode* g1first=nullptr;
TreeNode* g1sec = nullptr;
TreeNode* g2first=nullptr;
TreeNode* g2sec= nullptr;
int galat=0;
void fun(TreeNode*  root){
    if(root==nullptr){
        return;
    }
    fun(root->left);
        if(prev!=nullptr){
        
   
        if(root->val < prev->val){
            if(galat==0){
                g1first=prev;
                g1sec=root;
                galat++;
            }
        
    
        else{
           
            g2sec=root;
           
                 }
            }
        }

    
    prev=root;
    fun(root->right);
   
}
    void recoverTree(TreeNode* root) {

        fun(root);
        if(g2sec==nullptr){
            swap(g1first->val,g1sec->val);
        }
        else{
            swap(g1first->val, g2sec->val);
        }
        return;
        
    }
};