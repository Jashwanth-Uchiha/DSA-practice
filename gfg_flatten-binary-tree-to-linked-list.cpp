/* Binary Tree Node Structure
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    void flatten(Node* root) {
       
       
       Node*curr=root;
       
       while(curr){
           if(curr->left){
               Node*next=curr->left;
               
               while(next->right){
                   next=next->right;
               }
               next->right=curr->right;
               curr->right=curr->left;
               curr->left = nullptr;
           }
               curr=curr->right;
       }
    }
};