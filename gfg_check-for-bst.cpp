/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
    private:
    bool solve(Node* root,int &mini,int &maxi){
        if(root==NULL){
            return true;
        
        }
        if(root->data<maxi &&root->data>mini){
            
            bool leftans=solve(root->left,mini,root->data);
            bool rightans=solve(root->right,root->data,maxi);
            return leftans && rightans;
        }
        else{
            return false;
        }
    
    }

    
  public:
    bool isBST(Node* root) {
        // code here
        int mini=INT_MIN;
        int maxi=INT_MAX;
        return solve(root,mini,maxi);
    }
};