class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(n + 1);
        vector<int> indegree(n + 1, 0);

        for(auto& p : prerequisites){
            int u = p[1];
            int v = p[0];

            adj[u].push_back(v);
        }

        for(auto &v : adj){
            for(int x : v){
                indegree[x]++;
            }
        }

        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < n; i++){

            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){

            int u = q.front();
            q.pop();

            ans.push_back(u);

            for(int v = 0; v < adj[u].size(); v++){

                indegree[adj[u][v]]--;
                if(indegree[adj[u][v]] == 0){
                    q.push(adj[u][v]);
                }
            }
        }

        int m = ans.size();
        if(m == n)
            return ans;
        return vector<int>();
        
    }
};