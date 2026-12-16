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

    void myOwn(TreeNode* root, int l, int h, int &sum){
        if(!root)
            return;
        
        if(root->val >= l && root->val <= h){
            sum += root->val;
        }
        myOwn(root->left, l, h, sum);
        myOwn(root->right, l, h, sum);
    }
    int rangeSumBST(TreeNode* root, int low, int high) {

        int sum = 0;

        myOwn(root, low, high, sum);

        return sum;
        
    }
};