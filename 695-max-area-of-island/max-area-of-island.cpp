class Solution {
public:

    int dfs(vector<vector<int>>& grid, int i, int j){

        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] != 1)
            return 0;
        
        grid[i][j] = 2;
        
        int left = dfs(grid, i, j - 1);
        int right = dfs(grid, i, j + 1);
        int top = dfs(grid, i - 1, j);
        int down = dfs(grid, i + 1, j);
        
        return 1 + top + right + left + down;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int maxArea = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(grid[i][j] == 1){
                    int currArea = dfs(grid, i, j);
                    maxArea = max(maxArea, currArea);
                }
            }
        }

        return maxArea;
        
    }
};