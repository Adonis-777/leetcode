
class Solution {
public:

    bool condition(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& visited){

        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return false;

        if(grid[i][j] == 0 || visited[i][j]){
            return false;
        }

        return true;
    }


    void BFS(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& visited, int& top_boundary, int& left_boundary, int& bottom_boundary, int& right_boundary){

        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;

        if(grid[i][j] == 0 || visited[i][j]){
            return;
        }

        queue<pair<int, int>> q;
        q.push({i, j});
        visited[i][j] = true;

        vector<vector<int>> directions = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        while(!q.empty()){

            int r = q.front().first;
            int c = q.front().second;

            q.pop();

            top_boundary = min(top_boundary, r);
            left_boundary = min(left_boundary, c);

            bottom_boundary = max(bottom_boundary, r);
            right_boundary = max(right_boundary, c);

            for(auto& dir : directions){

                int r_ = r + dir[0];
                int c_ = c + dir[1];

                if(condition(r_, c_, grid, visited)){

                    visited[r_][c_] = true;
                    q.push({r_, c_});
                }
            }
        }

    }

    vector<vector<int>> findFarmland(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));
        vector<vector<int>> ans;


        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(grid[i][j] == 1 && !visited[i][j]){

                    int top_boundary = i;
                    int left_boundary = j;
                    int bottom_boundary = i;
                    int right_boundary = j;

                    vector<int> temp;

                    BFS(i, j, grid, visited, top_boundary, left_boundary, bottom_boundary, right_boundary);

                    temp.push_back(top_boundary);
                    temp.push_back(left_boundary);
                    temp.push_back(bottom_boundary);
                    temp.push_back(right_boundary);

                    ans.push_back(temp);
                }
            }
        }

        return ans;

    }
};
