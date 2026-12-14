
class Solution {
public:

    bool condition(int r, int c, vector<vector<char>>& grid, vector<vector<bool>>& visited){

        int m = grid.size();
        int n = grid[0].size();

        if(r < 0 || c < 0 || r >= m || c >= n)
            return false;

        if(grid[r][c] == '+' || visited[r][c])
            return false;

        return true;
    }

    int nearestExit(vector<vector<char>>& grid, vector<int>& entrance) {

        int m = grid.size();
        int n = grid[0].size();

        int r = entrance[0];
        int c = entrance[1];

        vector<vector<int>> directions = {
            {-1, 0}, {0, 1}, {1, 0}, {0, -1}
        };

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        queue<pair<int, int>> q;

        q.push({r, c});
        visited[r][c] = true;

        int level = 0;

        while(!q.empty()){

            int size = q.size();

            while(size--){

                int i = q.front().first;
                int j = q.front().second;

                q.pop();

                if((i == 0 || j == 0 || i == m - 1 || j == n - 1) &&
                    !(i == r && j == c))
                    return level;

                for(auto &dir : directions){

                    int i_ = i + dir[0];
                    int j_ = j + dir[1];

                    if(condition(i_, j_, grid, visited)){
                        visited[i_][j_] = true;
                        q.push({i_, j_});
                    }
                }
            }

            level++;
        }

        return -1;
    }
};
