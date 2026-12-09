class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> ans(m, vector<int>(n));

        queue<pair<int, int>> q;

        for(int i = 0; i < m; i++){

            for(int j = 0; j < n; j++){

                if(grid[i][j] == 1){
                    ans[i][j] = 0;
                    q.push({i, j});
                }
            }
        }

        vector<vector<int>> directions = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
        while(!q.empty()){

            int r = q.front().first;
            int c = q.front().second;

            q.pop();

            for(auto &dir : directions){

                int r_ = r + dir[0];
                int c_ = c + dir[1];

                if(r_ >= 0 && c_ >= 0 && r_ < m && c_ < n && grid[r_][c_] == 0){
                    
                    ans[r_][c_] = ans[r][c] + 1;
                    grid[r_][c_] = 1;

                    q.push({r_, c_});
                }
            }

        }

        return ans;
        
    }
};