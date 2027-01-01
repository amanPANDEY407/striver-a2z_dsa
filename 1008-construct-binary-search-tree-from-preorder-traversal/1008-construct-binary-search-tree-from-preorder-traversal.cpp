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
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int idx = 0;
        return traverse(preorder, idx, 1001);
    }
private:
    TreeNode* traverse(vector<int>& preorder, int& idx, int upperbound){
        if(idx == preorder.size() || preorder[idx] > upperbound) return nullptr;

        TreeNode* node = new TreeNode(preorder[idx++]);
        node->left = traverse(preorder, idx, node->val);
        node->right = traverse(preorder, idx, upperbound);
        return node;
    }
};