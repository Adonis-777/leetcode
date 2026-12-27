class Solution {
public:

    int solve(int  i, int j, vector<vector<int>>& dungeon, vector<vector<int>>& memo){

        int m = dungeon.size();
        int n = dungeon[0].size();

        if(i >= m || j >= n){
            return INT_MAX;
        }

        if(i == m - 1 && j == n - 1){
            return max(1, 1 - dungeon[i][j]);
        }

        if(memo[i][j] != -1){
            return memo[i][j];
        }

        int right = solve(i, j + 1, dungeon, memo);
        int down = solve(i + 1, j, dungeon, memo);

        int required = min(right, down) - dungeon[i][j];
        memo[i][j] = max(1, required);
        return memo[i][j];
    }
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int m = dungeon.size();
        int n = dungeon[0].size();
        vector<vector<int>> memo(m, vector<int>(n, -1));
        return solve(0, 0, dungeon, memo);
    }
};