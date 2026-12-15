/* Structure of a Tree Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
    private:
    void create(map<int,int>&mp,vector<int> &inorder){
         
         for(int i=0;i<inorder.size();i++){
             mp[inorder[i]]=i;
         }
     }
   Node* solve(map<int,int> &mp,vector<int> &inorder, vector<int> &preorder,int &index,int end,int start){
         
         if( index>=inorder.size() || start>end ){
             return NULL;
         }
         
         int element=preorder[index++];
         int position=mp[element];
         Node*root=new Node(element);
         
         root->left=solve(mp,inorder,preorder,index,position-1,start);
         root->right=solve(mp,inorder,preorder,index,end,position+1);
         return root;
     }
    
    
  public:
    Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
        
        map<int,int> mp;
        create(mp,inorder);
        int index=0;
        int end=inorder.size()-1;
        int start=0;
       Node*ans=solve(mp,inorder,preorder,index,end,start);
        return ans;
    }
};