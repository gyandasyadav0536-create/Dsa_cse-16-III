#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int x) {
        val = x;
        left = right = nullptr;
    }
};

class Solution {
    int sum = 0;

public:
    TreeNode* bstToGst(TreeNode* root) {
        if (root == nullptr)
            return nullptr;

        bstToGst(root->right);

        sum += root->val;
        root->val = sum;

        bstToGst(root->left);

        return root;
    }
};

void inorder(TreeNode* root) {
    if (!root) return;

    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {
    
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(1);
    root->right = new TreeNode(5);

    Solution obj;
    root = obj.bstToGst(root);

    cout << "Inorder after conversion: ";
    inorder(root);

    return 0;
}

   
  