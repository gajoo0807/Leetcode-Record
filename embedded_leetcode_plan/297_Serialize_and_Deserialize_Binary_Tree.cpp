/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
private:
    TreeNode* helperDeserial(stringstream& ss){
        string token;
        getline(ss, token, ',');
        if(token == "#") return nullptr;
        TreeNode* node = new TreeNode(stoi(token));
        node->left = helperDeserial(ss);
        node->right = helperDeserial(ss);
        return node;
    }

    void helperSerial(TreeNode* root, string& s){
        if(!root) {
            s += "#,";
        }else{
            s += to_string(root->val) + ",";
            helperSerial(root->left, s);
            helperSerial(root->right, s);
        }
    }
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s = "";
        helperSerial(root, s);
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data == "") return nullptr;
        stringstream ss(data);
        return helperDeserial(ss);
    }
};