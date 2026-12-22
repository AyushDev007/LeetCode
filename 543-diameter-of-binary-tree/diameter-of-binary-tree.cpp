class Solution {
    int dia = 0;

    int height(TreeNode* node) {
        if (!node) return 0;                 // counts nodes on the path down
        int lh = height(node->left);
        int rh = height(node->right);
        dia = max(dia, lh + rh);             // longest path bending here, in edges
        return 1 + max(lh, rh);
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        dia = 0;
        height(root);
        return dia;
    }
};