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

    int levels(TreeNode* root) {
        if(root == NULL) return 0;

        return 1 + max(levels(root->left),levels(root->right));
    }

    void nthlevel(TreeNode* root, int count, int level,vector<int>& ans) {
        if(root == NULL) return;

        if(count == level) {
            ans.push_back(root->val);
            return;
        }

        nthlevel(root->left, count + 1, level, ans);
        nthlevel(root->right, count + 1, level, ans);
        
    }

    void nthLevel(TreeNode* root, int count, int level,vector<int>& ans) {
        if(root == NULL) return;

        if(count == level) {
            ans.push_back(root->val);
            return;
        }

        nthLevel(root->right, count + 1, level, ans);
        nthLevel(root->left, count + 1, level, ans);
        
        
    }


    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> finalAns;

        int n = levels(root);

        for(int i = 1; i <= n; i++) {
            vector<int> ans;

            if(i % 2 != 0) {
                nthlevel(root, 1, i, ans);

            }

            else nthLevel(root, 1, i, ans);
            

            finalAns.push_back(ans);


        }


        return finalAns;
        
        
    }
};