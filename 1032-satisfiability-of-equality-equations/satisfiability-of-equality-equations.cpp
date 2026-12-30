class Solution {
public:

    bool dfs(char u, char v, map<char, vector<char>>& adj, vector<bool>& visited){
        visited[u - 'a'] = true;
        if(u == v){
            return true;
        }

        for(char c : adj[u]){

            if(!visited[c - 'a']){
                if(dfs(c, v, adj, visited)){
                    return true;
                }
            }
        }

        return false;
    }
    bool equationsPossible(vector<string>& equations) {

        map<char, vector<char>> adj;

        // adj1 --> equating
        // adj2 --> not equating
        for(string eq : equations){

            char u = eq[0], v = eq[3];
            if(eq[1] == '='){                            
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
            
        }

        for(string eq : equations){

            char u = eq[0], v = eq[3];
            if(eq[1] == '!'){
                
                vector<bool> visited(26, false);
                if(dfs(u, v, adj, visited)){
                    return false;
                }
            }
        }

        return true;
        
    }
};