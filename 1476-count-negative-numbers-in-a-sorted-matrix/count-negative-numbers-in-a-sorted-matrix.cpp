class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {

        int count = 0;
        for(auto& v : grid){
            for(int x : v){
                if(x < 0){
                    count++;
                }
            }
        }
        
        return count;
    }
};