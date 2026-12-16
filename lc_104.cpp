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

private:
void solve(TreeNode* root,int &h,int depth){
      if(root==NULL){
        h=max(h,depth);
        return ;
      }

     solve(root->left,h,depth+1);
     solve(root->right,h,depth+1);


}

public:
    int maxDepth(TreeNode* root) {
        int h=INT_MIN;
       solve(root,h,0);
       return h;
    }
};