class Solution {
public:

    int solve(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& memo){
        int m = grid.size();
        int n = grid[0].size();

        if(i >= m || j < 0 || j >= n){
            return INT_MAX;
        }

        if(i == m - 1){
            return grid[i][j];
        }

        if(memo[i][j] != INT_MAX){
            return memo[i][j];
        }

        int down = solve(i + 1, j, grid, memo);
        int down_left = solve(i + 1, j - 1, grid, memo);
        int down_right = solve(i + 1, j + 1, grid, memo);

        memo[i][j] = grid[i][j] + min({down, down_left, down_right});

        return memo[i][j];
    }

    int minFallingPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int ans = INT_MAX;

        vector<vector<int>> memo(m, vector<int>(n, INT_MAX));

        for(int j = 0; j < n; j++){
            int temp = solve(0, j, grid, memo);
            ans = min(ans, temp);
        }

        return ans;
    }
};