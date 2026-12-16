class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& grid) {

        // revrese the graph
        // do topological sorting

        int n = grid.size();
        vector<vector<int>> graph(n, vector<int>());
        for(int u = 0; u < n; u++){

            for(int v : grid[u]){
                graph[v].push_back(u);
            }
        }

        vector<int> indegree(n, 0);
        for(auto& v : graph){
            for(int x : v){
                indegree[x]++;
            }
        }

        queue<int> q;
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        
        vector<int> ans;    
        while(!q.empty()){

            int u = q.front();
            q.pop();

            ans.push_back(u);

            for(int x : graph[u]){
                indegree[x]--;

                if(indegree[x] == 0){
                    q.push(x);
                }
            }
        }

        sort(ans.begin(), ans.end());
        return ans;    
        
    }
};