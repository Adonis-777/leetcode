class Solution {
public:

    int dfs(int top, map<int, vector<int>>& adj, vector<bool>& visited){

        visited[top] = true;
        int size = 1;
        for(int x : adj[top]){

            if(!visited[x]){
                size += dfs(x, adj, visited);
            }
        }

        return size;
    }
    long long countPairs(int n, vector<vector<int>>& edges) {

        // make adjacency list
        // for each node do dfs, traverse the visited array
        // if i > node value and not visited increase the count

        map<int, vector<int>> adj;
        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        long long count = 0;
        vector<bool> visited(n, false);
        long long rem = n;
        for(int i = 0; i < n; i++){

            if(!visited[i]){
                int size = dfs(i, adj, visited);
                rem -= size;
                count += 1LL * size * rem;
            }            
        }

        return count;
        
    }
};