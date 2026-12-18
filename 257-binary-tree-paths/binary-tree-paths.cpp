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
public:
    void allPaths(TreeNode* root,string s,vector<string>&res){
        if(root->left == NULL && root->right == NULL){
            res.push_back(s);
            return;
        }
        if(root->left){
            allPaths(root->left,s+"->"+to_string(root->left->val),res);
        }
        if(root->right){
            allPaths(root->right,s+"->"+to_string(root->right->val),res);
        }
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string>res;
        string s = to_string(root->val);
        allPaths(root,s,res);
        return res;
    }
};