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
void solve(TreeNode* root,int &h,int depth){
      if(root==NULL){
        h=max(h,depth);
        return ;
      }

     solve(root->left,h,depth+1);
     solve(root->right,h,depth+1);


}

void solve2(TreeNode* root,int &h){
    if(root==NULL){
       
        return ;
    }
    int h1=INT_MIN;
        int h2=INT_MIN;
        solve(root->left,h1,0);
        solve(root->right,h2,0);
     h=max(h,h1+h2);
    solve2(root->left,h);
    solve2(root->right,h);
}

    int diameterOfBinaryTree(TreeNode* root) {
        
       int h=INT_MIN;
       solve2(root,h);
        return h;
    }
};