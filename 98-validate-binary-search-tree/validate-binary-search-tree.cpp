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

    void Inorder(TreeNode* root, vector<int>& space){

        if(!root)
            return;
        
        Inorder(root->left, space);
        space.push_back(root->val);
        Inorder(root->right, space);
    }
    bool isValidBST(TreeNode* root) {
        
        vector<int> temp;
        Inorder(root, temp);

        int n = temp.size();
        for(int i = 0; i < (n - 1); i++){

            if(temp[i + 1] <= temp[i])
                return false;
        }

        return true;
    }
};