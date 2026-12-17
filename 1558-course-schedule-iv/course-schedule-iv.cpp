class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        

        // pre[0] -> pre[1]
        unordered_map<int, vector<int>> adj;
        
        for(auto& p : prerequisites){
            int a = p[0];
            int b = p[1];

            adj[a].push_back(b);
        }

        // creating indegree vector
        vector<int> indegree(n, 0);
        for(auto &it : adj){

            for(int x : it.second){
                indegree[x]++;
            }
        }

        // creating topological sort queue
        queue<int> q;
        for(int i = 0; i < n; i++){

            if(indegree[i] == 0){
                q.push(i);
            }
        }

        unordered_map<int, unordered_set<int>> pre;
        // creating a pre-req dictionary which will give all the pre-req required for any given course
        while(!q.empty()){
            
            int n = q.size();

            for(int i = 0; i < n; i++){

                int parent = q.front();
                q.pop();

                for(int x : adj[parent]){
                    indegree[x]--;


                    // created the set for course x, which  contains about all the pre-requisites it and its parents required
                    
                    for(int u : pre[parent]){
                        pre[x].insert(u);                
                    }                
                    pre[x].insert(parent);

                    if(indegree[x] == 0){
                        q.push(x);
                    }
                }
            }

        }

        int size = queries.size();
        vector<bool> ans(size);

        for(int i = 0; i < size; i++){
            ans[i] = pre[queries[i][1]].contains(queries[i][0]);
        }

        return ans;
    }
};