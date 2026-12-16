/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() :  val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {

        // basically do BFS
        if(!root)
            return NULL;

        queue<Node*> q;
        q.push(root);

        while(!q.empty()){

            int n = q.size();
            Node dummy(0);
            Node* tail = &dummy;

            for(int i = 0; i < n; i++){

                Node* temp = q.front();
                q.pop();

                tail->next = temp;
                tail = tail->next;

                if(temp->left){
                    q.push(temp->left);
                }
                if(temp->right){
                    q.push(temp->right);
                }
            }

            tail->next = NULL;
        }
        

        return root;
        
    }
};