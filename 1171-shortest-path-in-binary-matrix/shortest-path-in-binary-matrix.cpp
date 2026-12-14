class Solution {
public:

    bool condition(int r, int c, vector<vector<int>>& grid, vector<vector<bool>>& visited){

        int n = grid.size();

        if(r < 0 || c < 0 || r >= n || c >= n)
            return false;
        if(grid[r][c] == 1 || visited[r][c])
            return false;
        return true;
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        // condition: int bound and not visited and grid[i][j] = 0
        // i, j --> {{-1, 0}, {0, 1}, {1, 0}, {0, -1}, {1, 1}, {1, -1}, {-1, 1}, {-1, -1}}

        if(grid[0][0] == 1)
            return -1;

        int level = 1;
        int n = grid.size();

        vector<vector<int>> directions = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}, {1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

        vector<vector<bool>> visited(n, vector<bool>(n, false));
        queue<pair<int, int>> q;
        
        visited[0][0] = true;
        q.push({0, 0});

        while(!q.empty()){

            int sz = q.size();

            for(int i = 0; i < sz; i++){

                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                if(r == c && r == (n - 1))
                    return level;                

                for(auto &dir : directions){

                    int r_ = r + dir[0];
                    int c_ = c + dir[1];

                    if(condition(r_, c_, grid, visited)){
                        visited[r_][c_] = true;
                        q.push({r_,c_});
                    }
                }

            }

            level++;
        }

        return -1;
        
    }
};