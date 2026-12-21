class Solution {
public:

    int solve(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& memo){
        int m = grid.size();
        int n = grid[0].size();

        if(i >= m || j >= n){
            return INT_MAX;
        }
        if(i == (m - 1) && j == (n - 1)){
            return grid[i][j];
        }
        if(memo[i][j] != -1){
            return memo[i][j];
        }

        int right = solve(i, j + 1, grid, memo);
        int down = solve(i + 1, j, grid, memo);

        memo[i][j] = grid[i][j] + min(right, down);
        return memo[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> memo(m, vector<int>(n, -1));
        return solve(0, 0, grid, memo);        
    }
};