class Solution {
public:
    int countSquares(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));
        for(int i = 0; i < m; i++){
            if(grid[i][0] == 1){
                dp[i][0] = 1;
            }
        }

        for(int j = 0; j < n; j++){
            if(grid[0][j] == 1){
                dp[0][j] = 1;
            }
        }

        for(int i = 1; i < m; i++){
            for(int j = 1; j < n; j++){

                if(grid[i][j] == 0){
                    continue;
                }

                // grid[i][j] == 1
                dp[i][j] = 1 + min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]});
            }
        }

        int ans = 0;
        for(vector<int>& v : dp){
            for(int x : v){
                ans += x;
            }
        }

        return ans;
        
    }
};