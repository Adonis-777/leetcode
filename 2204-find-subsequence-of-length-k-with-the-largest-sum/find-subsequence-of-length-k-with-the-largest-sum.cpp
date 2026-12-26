class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {

        int n = nums.size();

        vector<pair<int, int>> arr;

        for (int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});
        }

        sort(arr.begin(), arr.end(), greater<pair<int, int>>());

        arr.resize(k);

        sort(arr.begin(), arr.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });

        vector<int> ans;

        for (auto &p : arr) {
            ans.push_back(p.first);
        }

        return ans;
    }
};