
class Solution {
    vector<TreeNode*> nodes;

    // Step 1: Store nodes in sorted order
    void inorder(TreeNode* root) {
        if (root == nullptr)
            return;

        inorder(root->left);

        nodes.push_back(root);

        inorder(root->right);
    }

    // Step 2: Construct a balanced BST
    TreeNode* build(int left, int right) {
        if (left > right)
            return nullptr;

        int mid = left + (right - left) / 2;

        TreeNode* root = nodes[mid];

        root->left = build(left, mid - 1);
        root->right = build(mid + 1, right);

        return root;
    }

public:
    TreeNode* balanceBST(TreeNode* root) {
        nodes.clear();

        inorder(root);

        return build(0, (int)nodes.size() - 1);
    }
};
