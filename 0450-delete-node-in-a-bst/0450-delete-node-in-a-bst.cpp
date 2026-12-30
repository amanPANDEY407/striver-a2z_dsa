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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == nullptr) return root;

        if(key < root->val){
            root->left = deleteNode(root->left, key);
            return root;
        }
        else if(key > root->val){
            root->right = deleteNode(root->right, key);
            return root;
        }
        else{
            if(!root->left) return root->right;
            else if(!root->right) return root->left;
            else{
                if(root->right->left){
                    TreeNode* temp = ceil(root->right);
                    temp->left = root->left;
                    temp->right = root->right;
                    return temp;
                }else{
                    root->right->left = root->left;
                    return root->right;
                }
            }
        }
    }
private:
    TreeNode* ceil(TreeNode* root){
        if(root->left->left){
            return ceil(root->left);
        }else{
            TreeNode* temp = root->left;
            root->left = temp->right;
            return temp;
        }
    }
};