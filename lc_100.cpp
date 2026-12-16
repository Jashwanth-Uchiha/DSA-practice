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
     void check(TreeNode* p, TreeNode* q,bool & val){
           
           if(p==NULL && q==NULL){
            return ;
           }
           else if ((p==NULL && q!=NULL) ||( p!=NULL && q==NULL) || p->val!=q->val){
            val=false;
            return ;
           }
           check(p->left,q->left,val);
           check(p->right,q->right,val);
           
         

     }



    bool isSameTree(TreeNode* p, TreeNode* q) {
        bool val=true;
        check(p,q,val);
        return val;
    }
};