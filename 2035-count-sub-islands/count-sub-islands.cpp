
class Solution {
public:

    void DFS(vector<vector<int>>& g1, vector<vector<int>>& g2, int i, int j, 
             vector<vector<bool>>& visited, bool &isSubIsland){

        int m = g1.size();
        int n = g1[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;

        if(g2[i][j] == 0 || visited[i][j])
            return;

        visited[i][j] = true;

        if(g1[i][j] == 0)
            isSubIsland = false;

        vector<vector<int>> directions = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        for(auto &dir: directions){

            int i_ = i + dir[0];
            int j_ = j + dir[1];

            DFS(g1, g2, i_, j_, visited, isSubIsland);
        }
    }

    int countSubIslands(vector<vector<int>>& g1, vector<vector<int>>& g2) {

        int m = g1.size();
        int n = g1[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        int count = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(g2[i][j] == 1 && !visited[i][j]){

                    bool isSubIsland = true;

                    DFS(g1, g2, i, j, visited, isSubIsland);

                    if(isSubIsland)
                        count++;
                }
            }
        }

        return count;
    }
};
