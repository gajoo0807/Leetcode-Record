class Solution {
public:
    TreeNode* helper(TreeNode* root, TreeNode* p, TreeNode* q){
        if(!root) return nullptr;
        TreeNode* left = helper(root->left, p, q);
        TreeNode* right = helper(root->right, p, q);
        if(p == root || q == root) return root;
        if(!left) return right;
        if(!right) return left;
        if(left != p && left!= q) return left;
        if(right != p && right != q) return right;
        if((left == p  && right == q) || (left == q && right == p)) return root;
        return nullptr;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return helper(root, p, q);
    }
};