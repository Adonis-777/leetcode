class Solution {
public:

    int mod = 1e9 + 7;

    int solve(int i, int j, int m, int n, int curr_move,
              int maxMove, vector<vector<vector<int>>>& memo) {

        if (i < 0 || j < 0 || i >= m || j >= n)
            return 1;

        if (curr_move == maxMove)
            return 0;

        if (memo[i][j][curr_move] != -1)
            return memo[i][j][curr_move];

        int ans = 0;

        vector<vector<int>> directions = {
            {-1, 0}, {0, 1}, {1, 0}, {0, -1}
        };

        for (auto& dir : directions) {

            int i_ = i + dir[0];
            int j_ = j + dir[1];

            ans = (ans + solve(i_, j_, m, n, curr_move + 1,maxMove, memo)) % mod;
        }

        return memo[i][j][curr_move] = ans;
    }

    int findPaths(int m, int n, int maxMove,int startRow, int startColumn) {

        vector<vector<vector<int>>> memo(m, vector<vector<int>>(n, vector<int>(maxMove + 1, -1)));

        return solve(startRow, startColumn, m, n, 0, maxMove, memo);
    }
};