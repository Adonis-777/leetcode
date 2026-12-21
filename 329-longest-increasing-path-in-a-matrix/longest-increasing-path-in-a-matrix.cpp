class Solution {
public:

    bool cond(int i, int j, int m, int n){

        if(i < 0 || j < 0 || i >= m || j >= n){
            return false;
        }
        return true;
    }

    int solve(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& memo){
        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || i >= m || j < 0 || j >= n){
            return -1;
        }

        if(memo[i][j] != -1){
            return memo[i][j];
        }


        vector<vector<int>> directions = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        int temp = 0;

        for(auto &dir : directions){

            int i_ = i + dir[0];
            int j_ = j + dir[1];

            
            if(cond(i_, j_, m, n) && grid[i_][j_] > grid[i][j]){
                temp = max(temp, solve(i_, j_, grid, memo));
            }
        }

        memo[i][j] = 1 + temp;
        return memo[i][j];    

    }
    int longestIncreasingPath(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> memo(m, vector<int>(n, -1));
        int ans = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                ans = max(ans, solve(i, j, grid, memo));
            }
        }

        return ans;
        
    }
};