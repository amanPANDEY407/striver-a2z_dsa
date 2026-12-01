/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* anc = nullptr;
        int cnt = 0;
        check(root, p, q, cnt, anc);
        return anc;
    }
private:
    void check(TreeNode* root, TreeNode* p, TreeNode* q, int& cnt, TreeNode*& anc){
        TreeNode* temp = anc;
        if(cnt == 2 || root == nullptr) return;
        else if((root == p || root == q) && cnt == 0){
            cnt++;
            anc = root;
        }else if(root == p || root == q){
            cnt++;
        }
        else if(cnt == 0) anc = root;
        check(root->left, p, q, cnt, anc);
        check(root->right, p, q, cnt, anc);
        if(cnt != 2) anc = temp;;
    }
};