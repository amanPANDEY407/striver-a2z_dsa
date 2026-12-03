class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*, TreeNode*> mpp;
        DFS(root, mpp);
        vector<int> ans;
        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;
        q.push(target);
        visited.insert(target);
        int dist = 0;
        while (!q.empty() && dist < k) {
            int size = q.size();
            for (int i = 0; i < size; i++) {
                TreeNode* curr = q.front();
                q.pop();
                if (mpp[curr] && !visited.count(mpp[curr])) {
                    visited.insert(mpp[curr]);
                    q.push(mpp[curr]);
                }
                if (curr->left && !visited.count(curr->left)) {
                    visited.insert(curr->left);
                    q.push(curr->left);
                }
                if (curr->right && !visited.count(curr->right)) {
                    visited.insert(curr->right);
                    q.push(curr->right);
                }
            }
            dist++;
        }
        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }
        return ans;
    }
private:
    void DFS(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& mpp) {
        if (root == nullptr)
            return;
        if (root->left != nullptr) {
            mpp[root->left] = root;
            DFS(root->left, mpp);
        }
        if (root->right != nullptr) {
            mpp[root->right] = root;
            DFS(root->right, mpp);
        }
    }
};