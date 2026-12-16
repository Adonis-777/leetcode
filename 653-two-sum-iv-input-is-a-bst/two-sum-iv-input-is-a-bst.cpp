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

    bool ans = false;

    void inorder(TreeNode* root, int k, map<int, int>& mp){

        if(!root)
            return;
        
        inorder(root->left, k, mp);
        int comp = k - (root->val);
        if(mp.count(comp)){
            ans = true;
            return;
        }
        mp[root->val]++;
        inorder(root->right, k, mp);
    }
    bool findTarget(TreeNode* root, int k) {

        map<int, int> mp;

        inorder(root, k, mp);

        return ans;
        
    }
};