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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int, int> mpp;
        int n = inorder.size();
        for (int i = 0; i < n; i++) {
            mpp[inorder[i]] = i;
        }
        int postIdx = n - 1;
        return build(postorder, 0, n - 1, postIdx, mpp);
    }

    TreeNode* build(const vector<int>& postorder, int inStart, int inEnd, int& postIdx, unordered_map<int, int>& mpp) {
        if (inStart > inEnd) return nullptr;
        TreeNode* root = new TreeNode(postorder[postIdx--]);
        int inIdx = mpp[root->val];
        root->right = build(postorder, inIdx + 1, inEnd, postIdx, mpp);
        root->left  = build(postorder, inStart, inIdx - 1, postIdx, mpp);
        return root;
    }
};