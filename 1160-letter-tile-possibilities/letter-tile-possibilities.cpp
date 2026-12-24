class Solution {
public:

    unordered_set<string> ans;

    void solve(string& curr, string s, vector<bool>& visited){


        if(!curr.empty()){
            ans.insert(curr);
        }

        int n = s.size();
        for(int i = 0; i < n; i++){


            if(visited[i])
                continue;
            
            // do and undo template
            curr += s[i];
            visited[i] = true;

            solve(curr, s, visited);

            curr.pop_back();
            visited[i] = false;

        }
    }
    int numTilePossibilities(string tiles) {
        
        int n = tiles.size();
        vector<bool> visited(n, false);
        string curr = "";

        solve(curr, tiles, visited);
        return ans.size();
    }
};