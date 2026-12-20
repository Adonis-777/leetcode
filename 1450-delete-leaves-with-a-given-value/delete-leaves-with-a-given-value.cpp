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

    void DFS(TreeNode* curr, TreeNode* prev, int target){

        if(!curr){
            return;
        }

        if(curr->val == target && curr->left == NULL && curr->right == NULL){

            if(prev->left == curr){
                prev->left = NULL;
            }
            else if(prev->right == curr){
                prev->right = NULL;
            }
            return;
        }

        DFS(curr->left, curr, target);
        DFS(curr->right, curr, target);

        if(curr->val == target && curr->left == NULL && curr->right == NULL){

            if(prev->left == curr){
                prev->left = NULL;
            }
            else if(prev->right == curr){
                prev->right = NULL;
            }            
        }
    }
    TreeNode* removeLeafNodes(TreeNode* root, int target) {

        TreeNode dummy(0);
        TreeNode* tail = &dummy;
        tail->left = root;

        DFS(root, tail, target);
        return tail->left;
        
    }
};