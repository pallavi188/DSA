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
    int height(TreeNode* node){
        if(!node)return 0;
        int leftHeight = height(node->left)+1;
        int rightHeight = height(node->right)+1;
        if(leftHeight == 1 || rightHeight == 1)return max(leftHeight,rightHeight);
        return min(leftHeight,rightHeight);
    }
    int minDepth(TreeNode* root) {
        if(!root)return 0;
        return height(root);
    }
};