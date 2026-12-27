class Solution {
public:

    bool solve(int curr_sum, int target, vector<int>& nums, int i,vector<vector<int>>&memo) {

        if(curr_sum == target){
            return true;
        }

        if(i == nums.size() || curr_sum > target){
            return false;
        }

        if(memo[i][curr_sum] != -1){
            return memo[i][curr_sum];
        }

        bool dont = solve(curr_sum, target, nums, i + 1, memo);

        bool pick = solve(curr_sum + nums[i], target, nums, i + 1, memo);

        return memo[i][curr_sum] = dont || pick;
    }

    bool canPartition(vector<int>& nums) {

        int total = 0;

        for(int x : nums){
            total += x;
        }

        if(total % 2 != 0){
            return false;
        }

        int target = total / 2;

        vector<vector<int>> memo(nums.size(), vector<int>(target + 1, -1));

        return solve(0, target, nums, 0, memo);
    }
};