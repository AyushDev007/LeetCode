/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    bool validate(TreeNode* minval,TreeNode* maxval,TreeNode* root){
    if(root==NULL) return true;

    if(minval != NULL && root->val <= minval->val) return false;
    if(maxval != NULL && root->val >= maxval->val) return false;

   

    bool lt=validate(minval,root,root->left);
    bool rt=validate(root,maxval,root->right);

    return lt&&rt;


}
public:
    bool isValidBST(TreeNode* root) {
        return validate(NULL,NULL,root);
    }
};