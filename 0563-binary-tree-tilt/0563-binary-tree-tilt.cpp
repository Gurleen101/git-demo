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
    int solve(TreeNode* root, int &totalTilt) {

        if(root == NULL) return 0;

        int left = solve(root->left, totalTilt);
        int right = solve(root->right, totalTilt);

        totalTilt += abs(left - right);

        return root->val + left + right;
    }

    int findTilt(TreeNode* root) {

        int totalTilt = 0;

        solve(root, totalTilt);

        return totalTilt;
    }
};