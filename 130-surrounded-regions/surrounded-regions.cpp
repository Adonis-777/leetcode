class Solution {
public:

    void DFS(vector<vector<char>>& board, int i, int j, vector<vector<bool>>& visited){
        int m = board.size();
        int n = board[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;
        if(board[i][j] == 'X' || visited[i][j])
            return;
        
        visited[i][j] = true;
        vector<vector<int>> directions = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
        
        for(auto& dir : directions){

            int i_ = i + dir[0];
            int j_ = j + dir[1];

            DFS(board, i_, j_, visited);
        }
    }
    void solve(vector<vector<char>>& board) {

        // boundary wise DFS jsut like LC 417
        
        int m = board.size();
        int n = board[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));
        

        // top: i = 0; j -> 0 - (n - 1)
        for(int j = 0; j < n; j++){

            if(board[0][j] == 'O')
                DFS(board, 0, j, visited);
        }

        // right: i -> 0 - (m - 1); j = n - 1
        for(int i = 0; i < m; i++){
            
            if(board[i][n - 1] == 'O')
                DFS(board, i, (n - 1), visited);            
        }

        // bottom: i = (m - 1); j -> 0 - (n - 1)
        for(int j = 0; j < n; j++){

            if(board[m - 1][j] == 'O')
                DFS(board, (m - 1), j, visited);
        }

        // left: i -> 0 - (m - 1); j = 0
        for(int i = 0; i < m; i++){

            if(board[i][0] == 'O')
                DFS(board, i, 0, visited);
        }

        // traverse visited array, whichever is true is connected till boundary (not sorrounded by X)
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(visited[i][j])
                    board[i][j] = 'O';
                else
                    board[i][j] = 'X';
            }
        }

    }
};