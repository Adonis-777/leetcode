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

    void Inorder(TreeNode* root, map<int, int>& mp){
        if(!root)
            return;
        Inorder(root->left, mp);
        mp[root->val]++;
        Inorder(root->right, mp);
    }
    vector<int> findMode(TreeNode* root) {

        vector<int> ans;
        if(!root)
            return ans;
        
        map<int, int> mp;
        Inorder(root, mp);

        int max_freq = 0;
        for(auto it : mp){
            max_freq = max(max_freq, it.second);
        }

        for(auto it : mp){
            if(it.second == max_freq){
                ans.push_back(it.first);
            }
        }

        return ans;
        
    }
};