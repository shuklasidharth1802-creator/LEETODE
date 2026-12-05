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
TreeNode* fun(vector<int>& preorder, vector<int>& inorder , int st, int end, int&idx){
if(st>end){
    return nullptr;
}

int rootval = preorder[idx];
int i=st;
for(; i<=end; i++){
if(inorder[i]==rootval)
break;
}
idx++;

TreeNode* root = new TreeNode(rootval);
root->left= fun(preorder,inorder,st,i-1,idx);
root->right= fun(preorder,inorder,i+1,end,idx);

return root;


}

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n=preorder.size();
        int idx=0;
        return fun(preorder,inorder,0,n-1,idx);
        
    }
};