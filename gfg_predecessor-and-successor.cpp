/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    vector<Node*> findPreSuc(Node* root, int key) {
        Node* temp = root;
                Node* pred = NULL;
                Node* succ = NULL;

                // 1. Locate key while saving ancestor candidates
                while (temp != NULL && temp->data != key) {
                    if (temp->data > key) {
                        succ = temp;
                        temp = temp->left;
                    } else {
                        pred = temp;
                        temp = temp->right;
                    }
                }

                // If key does not exist in BST, ancestor candidates are final
                if (temp == NULL) {
                    return {pred, succ};
                }

                // 2. Predecessor: maximum node in left subtree
                Node* leftTree = temp->left;
                while (leftTree != NULL) {
                    pred = leftTree;
                    leftTree = leftTree->right;
                }

                // 3. Successor: minimum node in right subtree
                Node* rightTree = temp->right;
                while (rightTree != NULL) {
                    succ = rightTree;
                    rightTree = rightTree->left;
                }

                return {pred, succ};
        
    }
};