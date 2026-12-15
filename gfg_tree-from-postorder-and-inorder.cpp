/* Structure of binary tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int x) {
        data = x;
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
  Node*solve(map<int,int> &mp,vector<int> &inorder, vector<int> &postorder,int &index,int end,int start){

                  if( index<0 || start>end ){
                      return NULL;
                  }

                  int element=postorder[index--];
                  int position=mp[element];
                  Node*root=new Node(element);
                  root->right=solve(mp,inorder,postorder,index,end,position+1);
                  root->left=solve(mp,inorder,postorder,index,position-1,start);
                  
                  return root;
              }
         
         
  public:
    Node *buildTree(vector<int> &inorder, vector<int> &postorder) {
        // code here
        map<int,int> mp;
               create(mp,inorder);
               int index=inorder.size()-1;
               int end=inorder.size()-1;
               int start=0;
              Node*ans=solve(mp,inorder,postorder,index,end,start);
               return ans;
    }
};