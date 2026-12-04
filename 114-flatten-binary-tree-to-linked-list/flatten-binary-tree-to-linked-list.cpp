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

    queue<TreeNode*> q;
    void store(TreeNode* root){
        if(!root)
            return;

        q.push(root);
        store(root->left);
        store(root->right);

    }
    void flatten(TreeNode* root) {

        // do dfs and keep in queue, then start from root and pop nodes and add them to tail->right and update tail = tail->right
        TreeNode dummy(0);
        TreeNode* tail = &dummy;
        tail->right = root;
        tail = tail->right;

        store(root);

        // we now have nodes store in proper order that has to be maintained in tree,


        //currently tail is at head
        // first element in queue will be root so pop it out

        if(!q.empty())
            q.pop();
        
        while(!q.empty()){

            // next element will be q.front and pop it out
            TreeNode* front = q.front();
            q.pop();

            tail->left = NULL;
            tail->right = front;

            tail = tail->right;
        }
        
    }
};