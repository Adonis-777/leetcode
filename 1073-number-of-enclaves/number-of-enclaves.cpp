class Solution {
public:

    void DFS(vector<vector<int>>& grid, int i, int j, vector<vector<bool>>& visited){
        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;
        if(grid[i][j] == 0 || visited[i][j])
            return;
        
        visited[i][j] = true;
        vector<vector<int>> directions = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        for(auto &dir : directions){

            int i_ = i + dir[0];
            int j_ = j + dir[1];

            DFS(grid, i_, j_, visited);
        }

    }
    int numEnclaves(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        // top
        for(int j = 0; j < n; j++){

            if(grid[0][j] == 1){
                DFS(grid, 0, j, visited);
            }
        }

        // right
        for(int i = 0; i < m; i++){

            if(grid[i][n - 1] == 1){
                DFS(grid, i, n - 1, visited);
            }
        }

        // bottom
        for(int j = 0; j < n; j++){

            if(grid[m - 1][j] == 1){
                DFS(grid, m - 1, j, visited);
            }
        }

        // left
        for(int i = 0; i < m; i++){

            if(grid[i][0] == 1){
                DFS(grid, i, 0, visited);
            }
        }

        int count = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(grid[i][j] == 1){
                    count++;
                }
            }
        }


        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(visited[i][j]){
                    count--;            
                }
            }
        }
        
        return count;
    }
};