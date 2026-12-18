class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {

        int n = 0;
        for(auto& log : logs){
            n = max({log[0], log[1], n});
        }

        vector<int> temp(n + 10, 0);
        for(auto& log : logs){
            temp[log[0]]++;

            temp[log[1]]--;
        }

        for(int i = 1; i <= n; i++){
            temp[i] += temp[i - 1];
        }

        int max_freq = 0;
        for(int x : temp){
            max_freq = max(x, max_freq);
        }

        for(int i = 0; i <= n; i++){
            if(temp[i] == max_freq){
                return i;
            }
        }

        return -1;
    
        
    }
};