class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n = nums.size();

        int previousLength = 0;
        int i = 0;

        int ans = 0;

        while(i < n){

            int j = i;

            while(j + 1 < n && nums[j + 1] >= nums[j])
                j++;
            int len = j - i + 1;

            ans = max(ans, min(n, len + 1));

            if(i >= 2){
                if(nums[i - 2] <= nums[i]){
                    ans = max(ans, min(n, previousLength + len));
                }
            }

            if(i >= 1 && i + 1 < n){

                if(nums[i - 1] <= nums[i + 1]){
                    ans = max(ans, min(n, previousLength + len));
                }
            }

            previousLength = len;
            i = j + 1;
        }

        return ans;
        
    }
};