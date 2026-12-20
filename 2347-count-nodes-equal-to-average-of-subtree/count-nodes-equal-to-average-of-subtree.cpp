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

    int ans = 0;
    vector<int> DFS(TreeNode* root){
        int sum = 0;
        int count = 0;

        if(!root){
            vector<int> temp;
            temp.push_back(sum);
            temp.push_back(count);
            return temp;
        }

        vector<int> left_subtree = DFS(root->left);
        vector<int> right_subtree = DFS(root->right);

        sum += left_subtree[0] + right_subtree[0] + root->val;
        count += left_subtree[1] + right_subtree[1] + 1;

        if((sum / count) == root->val){
            ans++;
        }

        vector<int> temp;
        temp.push_back(sum);
        temp.push_back(count);
        
        return temp;
    }
    int averageOfSubtree(TreeNode* root) {

        vector<int> temp = DFS(root);
        return ans;
        
    }
};