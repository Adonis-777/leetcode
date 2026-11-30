class Solution {
public:
    string frequencySort(string s) {

        priority_queue<pair<int, char>> pq;
        map<char, int> mp;

        for(char c : s){
            mp[c]++;
        }

        for(auto it : mp){
            pq.push({it.second, it.first});
        }

        string ans = "";

        while(!pq.empty()){

            pair<int, char> t = pq.top();
            pq.pop();

            for(int i = 0; i < t.first; i++){
                ans += t.second;
            }
        }
        
        return ans;
    }
};