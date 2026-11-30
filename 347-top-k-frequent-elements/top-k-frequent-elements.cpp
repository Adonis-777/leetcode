class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> mp;

        for(int x : nums){
            mp[x]++;
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        for(auto it : mp){

            int freq = it.second;
            int val = it.first;

            pq.push({freq, val});

            if(pq.size() > k)
                pq.pop();
        }

        vector<int> ans;
        while(!pq.empty()){

            pair<int, int> t = pq.top();
            pq.pop();

            ans.push_back(t.second);

        }

        return ans;
    }
};