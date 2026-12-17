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
    TreeNode* rightMost(TreeNode* root){
        TreeNode* rmost = root;
        while(rmost->right) rmost = rmost->right;
        return rmost;
    }
    void flatten(TreeNode* root) {
        if(root == nullptr) return;
        TreeNode* curr = root;
        TreeNode* temp;
        while(curr){
            if(curr->left){
                temp = curr->right;
                curr->right = curr->left;
                if(temp) rightMost(curr->right)->right = temp;
                curr->left = nullptr;
            }
            curr = curr->right;
        }
    }
};