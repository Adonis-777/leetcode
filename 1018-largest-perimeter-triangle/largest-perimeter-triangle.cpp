class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        

        int n = nums.size();
        sort(nums.rbegin(), nums.rend());

        int i = 0, ans = 0;
        while((i + 2) < n){

            if(nums[i] < (nums[i + 1] + nums[i + 2])){
                return (nums[i + 1] + nums[i + 2] + nums[i]);
            }
            i++;
        }

        return ans;
    }
};