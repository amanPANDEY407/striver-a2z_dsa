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
    bool isValidBST(TreeNode* root) {
        bool check = false;
        TreeNode* prev = nullptr;
        checkk(root, check, prev);
        return !check;
    }
private:
    void checkk(TreeNode* root, bool& check, TreeNode*& prev){
        if(!root || check) return;

        checkk(root->left, check, prev);

        if(!prev) prev = root;
        else{
            if(prev->val >= root->val){
                check = true;
                return;
            }else prev = root;
        }
        checkk(root->right, check, prev);
    }
};