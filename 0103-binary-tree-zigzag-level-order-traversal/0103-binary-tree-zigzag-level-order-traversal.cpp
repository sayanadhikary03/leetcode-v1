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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == nullptr) return ans;
        queue<TreeNode*> q;
        q.push(root);
        bool lefttoright = true;
        while (!q.empty()) {
            int lvlsize = q.size();
            vector<int> temp(lvlsize);
            for (int i = 0; i < lvlsize; i++) {
                TreeNode* t = q.front();
                q.pop();
                int idx = lefttoright ? i : (lvlsize - 1 - i);
                temp[idx] = t->val;
                if (t->left) q.push(t->left);
                if (t->right) q.push(t->right);
            }
            ans.push_back(temp);
            lefttoright = !lefttoright;
        }
        return ans;
    }
}; 