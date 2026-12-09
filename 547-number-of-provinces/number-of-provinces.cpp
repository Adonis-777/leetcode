class Solution {
public:

    void DFS(int top,vector<vector<int>>& adj, vector<bool>& visited){

        visited[top] = true;

        for(int x : adj[top]){

            if(!visited[x]){
                DFS(x, adj, visited);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& grid) {

        int n = grid.size();
        vector<bool> visited(n, false);

        vector<vector<int>> adj(n);
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){

                if(grid[i][j] == 1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        int count = 0;
        for(int i = 0; i < n; i++){

            for(int x : adj[i]){
                if(!visited[x]){
                    count++;
                    DFS(x, adj, visited);
                }
            }
        }
        
        return count;
        
    }
};