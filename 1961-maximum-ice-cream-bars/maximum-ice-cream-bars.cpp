class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {

        sort(costs.begin(), costs.end());
        int count = 0;

        for(int x : costs){
            if(x > coins)
                break;
            coins -= x;
            count++;
        }

        return count;
        
    }
};