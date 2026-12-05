class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int fresh = 0, minutes = 0;
        queue<pair<int, int>> q;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(grid[i][j] == 1){
                    fresh++;
                }
                else if(grid[i][j] == 2){
                    q.push({i, j});
                }
            }
        }

        vector<int> dx(4), dy(4);
        dx = {-1, 0, 1, 0};
        dy = {0, 1, 0, -1};

        while(fresh > 0 && !q.empty()){

            int size = q.size();

            for(int i = 0; i < size; i++){
                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                for(int k = 0; k < 4; k++){
                    int nr = r + dx[k];
                    int nc = c + dy[k];

                    if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1){
                        fresh--;
                        q.push({nr, nc});

                        grid[nr][nc] = 2;
                    }
                }

            }
            
            minutes++;

        }

        if(fresh > 0)
            return -1;
        return minutes;
        
    }
};