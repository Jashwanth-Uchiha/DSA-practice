/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
    
    private:
    void solve(Node*root,int& k ,int & ans){
        if(root==NULL){
            return ;
        }
        if(k<=0){
            return;
        }
        
        //left----
        
        solve(root->left,k,ans);
         if(k<=0){
            return;
        }
        
        // node
        
             k--;
               if (k == 0) {
                   ans = root->data;
                   return;
               }
        
        // right----
        solve(root->right,k,ans);
        
        
        
        
    }
    
    
    
    
    
  public:
    int kthSmallest(Node *root, int k) {
        if(root==NULL){
            return -1;
        }
        
        int ans=INT_MIN;
        
        solve(root,k,ans);
        if(k!=0){
            return -1;
        }
        return ans;
    }
};