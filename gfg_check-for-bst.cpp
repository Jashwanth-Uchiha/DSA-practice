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
  public:
    int min_val(Node* root) {
        while (root->left != NULL) {
            root = root->left;
        }
        return root->data;
    }

    int max_val(Node* root) {
        while (root->right != NULL) {
            root = root->right;
        }
        return root->data;
    }

    bool solve(Node* root) {
        if (root == NULL) {
            return true;
        }

        if (root->left == NULL && root->right == NULL) {
            return true;
        }
        else if (root->left == NULL) {
            if (root->data >= min_val(root->right)) {
                return false;
            }
        }
        else if (root->right == NULL) {
            if (root->data <= max_val(root->left)) {
                return false;
            }
        }
        else {
            if (max_val(root->left) >= root->data || root->data >= min_val(root->right)) {
                return false;
            }
        }

        bool leftans = solve(root->left);
        bool rightans = solve(root->right);

        return leftans && rightans;
    }

    bool isBST(Node* root) {
        return solve(root);
    }
};
