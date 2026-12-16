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

    void inorder(TreeNode* root, vector<int>& temp){

        if(!root)
            return;
        
        temp.push_back(root->val);
        inorder(root->left, temp);
        inorder(root->right, temp);
    }
    int getMinimumDifference(TreeNode* root) {

        if(!root)
            return 0;

        vector<int> temp;

        inorder(root, temp);
        sort(temp.begin(), temp.end());
        
        int n = temp.size();
        int ans = INT_MAX;

        for(int i = 0; i < (n - 1); i++){
            int curr = abs(temp[i] - temp[i + 1]);
            ans = min(ans, curr);
        }

        return ans;
    }
};