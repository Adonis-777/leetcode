class Solution {
public:

    void DFS(vector<vector<int>>& matrix, int i, int j, int prev, vector<vector<bool>>& visited){

        int m = matrix.size();
        int n = matrix[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;
        if(matrix[i][j] < prev || visited[i][j])
            return;

        visited[i][j] = true;
        vector<vector<int>> directions = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        for(auto &dir : directions){
            
            int i_ = i + dir[0];
            int j_ = j + dir[1];

            DFS(matrix, i_, j_, matrix[i][j], visited);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<bool>> pacificVisited(m, vector<bool>(n, false));
        vector<vector<bool>> atlanticVisited(m, vector<bool>(n, false));

        // pacific --> top
        for(int j = 0; j < n; j++){
            DFS(matrix, 0, j, INT_MIN, pacificVisited);
        }

        // pacific --> left
        for(int i = 0; i < m; i++){
            DFS(matrix, i, 0, INT_MIN, pacificVisited);
        }

        // atlantic --> bottom
        for(int  j = 0; j < n; j++){
            DFS(matrix, m - 1, j, INT_MIN, atlanticVisited);
        }

        // atlantic --> right
        for(int i = 0; i < m; i++){
            DFS(matrix, i, n - 1, INT_MIN, atlanticVisited);
        }

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(pacificVisited[i][j] && atlanticVisited[i][j]){
                    ans.push_back({i, j});
                }
            }
        }
        

        return ans;
    }
};