class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        vector<vector<int>> ans(m, vector<int>(n, INT_MAX));
        queue<pair<int, int>> q;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(mat[i][j] == 0){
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

                int i_ = r + dir[0];
                int j_ = c + dir[1];

                if(i_ >= 0 && j_ >= 0 && i_ < m && j_ < n){

                    if(ans[i_][j_] > ans[r][c] + 1){
                        ans[i_][j_] = ans[r][c] + 1;
                        q.push({i_, j_});
                    }
                }
            }
        }

        return ans;
        
    }
};