class Solution {
public:
    int rob(vector<int>& nums) {

        int n = nums.size();
        if(n == 1)
            return nums[0];
        
        vector<vector<int>> dp(n, vector<int>(2, 0));
        // dp[i][0] --> not chossing currrent eleemnt
        // dp[1][1] --> choose current element

        dp[0][0] = 0;
        dp[0][1] = nums[0];

        int ans = dp[0][1];

        for(int i = 1; i < n; i++){

            dp[i][0] = max(dp[i - 1][0], dp[i - 1][1]);

            if(i >= 2){
                dp[i][1] = nums[i] + max(dp[i - 2][0], dp[i - 2][1]);
            }
            else{
                dp[i][1] = nums[i] + dp[i - 1][0];
            }

            ans = max(dp[i][0], dp[i][1]);
        }

        return ans;
        
    }
};