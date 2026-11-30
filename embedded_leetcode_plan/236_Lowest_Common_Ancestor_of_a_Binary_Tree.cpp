class Solution {
public:
    TreeNode* ans = nullptr;
    int helper(TreeNode* root, TreeNode* p, TreeNode* q) { 
        // 0: neither of p & q in descent, 1: p in descent, 2: q in descent, 3: both
        if(!root) return 0;
        int leftVal = helper(root->left, p, q);
        int rightVal = helper(root->right, p, q);
        if(ans != nullptr) return 0;

        if(root == p){
            if(leftVal == 2 || rightVal == 2){
                ans = root;
                return 3;
            }
            return 1;
        }else if(root == q){
            if(leftVal == 1 || rightVal == 1){
                ans = root;
                return 3;
            }
            return 2;
        }
        if(leftVal + rightVal == 3){
            ans = root;
        }
        return leftVal + rightVal;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root) return nullptr;
        helper(root, p, q);
        return ans;
    }
};