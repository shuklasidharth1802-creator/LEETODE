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
void fun(TreeNode* root, vector<int>& path,vector<vector<int>>& res,int targetSum){

    if(root == nullptr)
        return;

    path.push_back(root->val);
targetSum -= root->val;
if(root->left == nullptr && root->right == nullptr){

if(targetSum==0)
res.push_back(path);

}

fun(root->left, path, res, targetSum);
fun(root->right, path, res, targetSum);
path.pop_back();
  
}
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
         vector<int>path;
         vector<vector<int>>res;
         fun(root,path,res,targetSum);
         return res;
    }
};