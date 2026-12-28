class Solution {
public:
    int minCost(vector<int>& startPos, vector<int>& homePos,
                vector<int>& rowCosts, vector<int>& colCosts) {

        int ans = 0;

        int i = startPos[0];
        int j = startPos[1];

        int i_end = homePos[0];
        int j_end = homePos[1];

        while (i != i_end) {
            if (i < i_end) {
                i++;
            }
            else {
                i--;
            }

            ans += rowCosts[i];
        }

        while (j != j_end) {
            if (j < j_end) {
                j++;
            }
            else {
                j--;
            }

            ans += colCosts[j];
        }

        return ans;
    }
};