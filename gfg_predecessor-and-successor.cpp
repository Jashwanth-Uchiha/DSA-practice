class Solution {
  private:
    void inorder(Node* root, vector<Node*>& v) {
        if (!root) return;
        inorder(root->left, v);
        v.push_back(root);
        inorder(root->right, v);
    }

  public:
    vector<Node*> findPreSuc(Node* root, int key) {
        vector<Node*> v;
        inorder(root, v);

        Node* pre = nullptr;
        Node* suc = nullptr;

        for (int i = 0; i < v.size(); i++) {
            if (v[i]->data == key) {
                if (i > 0) pre = v[i - 1];
                if (i + 1 < v.size()) suc = v[i + 1];
                return {pre, suc};
            }
            if (v[i]->data > key) {
                suc = v[i];
                if (i > 0) pre = v[i - 1];
                return {pre, suc};
            }
        }

        
        if (!v.empty()) pre = v.back();
        return {pre, suc};
    }
};
