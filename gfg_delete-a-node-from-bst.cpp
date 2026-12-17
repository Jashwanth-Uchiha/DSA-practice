class Solution {
  private:
    Node* min_val(Node* root) {
        if (root->left == nullptr) {
            return root;
        }
        return min_val(root->left);
    }

    void solve(Node*& root, int x) {
        if (root == nullptr) {
            return;
        }

        if (x < root->data) {
            solve(root->left, x);
        } else if (x > root->data) {
            solve(root->right, x);
        } else {
            
            if (root->left == nullptr && root->right == nullptr) {
                delete root;
                root = nullptr;
            }
            
            else if (root->left == nullptr) {
                Node* child = root->right;
                delete root;
                root = child;
            }
          
            else if (root->right == nullptr) {
                Node* child = root->left;
                delete root;
                root = child;
            }
            
            else {
                Node* temp = min_val(root->right);
                root->data = temp->data;
                solve(root->right, temp->data);
            }
        }
    }

  public:
    Node* delNode(Node* root, int x) {
        solve(root, x);
        return root;
    }
};
