class Solution {
public:

    bool DFS(int node, int target, vector<vector<int>>& adj, vector<bool>& visited){

        visited[node] = true;
        if(node == target){
            return true;                        
        }

        for(int x : adj[node]){
            if(!visited[x]){
                if(DFS(x, target, adj, visited)){
                    return true;
                }
            }
        }

        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        

        int n = edges.size();
        vector<vector<int>> adj(n + 1);

        for(vector<int>& edge : edges){

            vector<bool> visited(n + 1, false);
            if(DFS(edge[0], edge[1], adj, visited)){
                return edge;
            }
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
            
        }

        return {{}};
    }
};