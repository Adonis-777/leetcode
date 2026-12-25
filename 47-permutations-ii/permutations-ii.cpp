class Solution {
public:

    set<vector<int>> s;
    void solve(vector<int>& curr, vector<int>& nums, vector<bool>& visited, vector<vector<int>>& ans){

        if(curr.size() == nums.size()){

            if(!s.count(curr)){
                ans.push_back(curr);
                s.insert(curr);
            }            
            return;
        }

        for(int i = 0; i < nums.size(); i++){

            if(visited[i]){
                continue;    
            }

            visited[i] = true;
            curr.push_back(nums[i]);

            solve(curr, nums, visited, ans);

            visited[i] = false;
            curr.pop_back();
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {

        int n = nums.size();
        vector<int> curr;
        vector<bool> visited(n, false);
        vector<vector<int>> ans;


        solve(curr, nums, visited, ans);
        return ans;
    }
};