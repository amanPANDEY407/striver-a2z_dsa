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
    int countNodes(TreeNode* root) {
        if(!root) return 0;

        int lDepth = 0;
        TreeNode* curr = root;
        while(curr){
            lDepth++;
            curr = curr->left;
        }

        int rDepth = 0;
        curr = root;
        while(curr){
            rDepth++;
            curr = curr->right;
        }

        if(lDepth == rDepth) 
          return (1 << lDepth) - 1;

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};