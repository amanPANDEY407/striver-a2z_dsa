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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root;
        unordered_map<int,int> mpp;
        int n = preorder.size();
        int preIdx = 0;
        for(int i = 0 ; i < n; i++){
            mpp[inorder[i]] = i;
        }
        root = build(preorder, 0, n- 1,preIdx , mpp);
        return root;
    }
    TreeNode* build(vector<int>& preorder, int inStart, int inEnd, int& preIdx, unordered_map<int,int>& mpp){
        if (inStart > inEnd) return nullptr;

        TreeNode* root = new TreeNode(preorder[preIdx++]);
        int inIdx = mpp[root->val];

        root->left  = build(preorder, inStart, inIdx - 1, preIdx, mpp);
        root->right = build(preorder, inIdx + 1, inEnd, preIdx, mpp);
        return root;
    }
};