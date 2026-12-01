class Solution {
private:
    long long int ans = LLONG_MIN;
public:
    int helper(TreeNode* root){
        if(!root) return LLONG_MIN;
        long long int leftVal = helper(root->left);
        long long int rightVal = helper(root->right);

        ans = max(ans, leftVal + rightVal + root->val);
        long long int target1 = root->val + leftVal;
        target1 = max(target1, root->val + rightVal);
        target1 = max(target1, (long long int)root->val);

        ans = max(target1, ans);
        return target1;
    }
    int maxPathSum(TreeNode* root) {
        if(!root) return 0;
        helper(root);
        return (int)ans;
    }
};