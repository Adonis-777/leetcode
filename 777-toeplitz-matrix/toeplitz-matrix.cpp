class Solution {
public:

    bool cond(int i, int j, vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();

        int val = grid[i][j];
        while(i < m && j < n){

            if(grid[i][j] != val){
                return false;            
            }

            i++;
            j++;
        }

        return true;
    }
    bool isToeplitzMatrix(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        for(int j = 0; j < n; j++){
            if(!cond(0, j, grid)){
                return false;
            }
        }

        for(int i = 0; i < m; i++){
            if(!cond(i, 0, grid)){
                return false;
            }
        }

        return true;
    }
    
};