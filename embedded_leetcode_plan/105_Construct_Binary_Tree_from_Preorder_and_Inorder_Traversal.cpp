class Solution {
public:
    TreeNode* helper(vector<int>& preorder, vector<int>& inorder, int preL, int preR, int inL, int inR) {
        if(preL > preR) return nullptr;

        int rootVal = preorder[preL];
        TreeNode* node = new TreeNode(rootVal);

        int k = inL;
        while(inorder[k] != rootVal) k ++;
        int leftK = k - inL;

        node->left = helper(preorder, inorder, preL + 1, preL + leftK, inL, k - 1);
        node->right = helper(preorder, inorder, preL + leftK + 1, preR, k + 1, inR);
        return node;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return helper(preorder, inorder, 0, preorder.size() - 1, 0, preorder.size() - 1);
    }
};

// 106. 從 inorder + postorder 建樹（根在最後一個）
// 889. 從 preorder + postorder 建樹（注意：這題答案不唯一）