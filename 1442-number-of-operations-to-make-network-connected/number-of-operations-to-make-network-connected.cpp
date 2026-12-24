class Solution {
public:

    bool DFS(int node, int end, vector<vector<int>>& adj, vector<bool>& visited) {

        visited[node] = true;

        if(node == end) {
            return true;
        }

        for(int x : adj[node]) {
            if(!visited[x]) {
                if(DFS(x, end, adj, visited)) {
                    return true;
                }
            }
        }

        return false;
    }

    int makeConnected(int n, vector<vector<int>>& connections) {

        if(connections.size() < n - 1)
            return -1;

        vector<vector<int>> adj(n);

        int redundant_edges = 0;

        for(auto &edge : connections) {

            int u = edge[0];
            int v = edge[1];

            vector<bool> visited(n, false);

            if(DFS(u, v, adj, visited)) {
                redundant_edges++;
            }
            else {
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }

        vector<bool> visited(n, false);

        int components = 0;

        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                components++;
                DFS(i, -1, adj, visited);
            }
        }

        int needed_count = components - 1;

        if(needed_count <= redundant_edges) {
            return needed_count;
        }

        return -1;
    }
};