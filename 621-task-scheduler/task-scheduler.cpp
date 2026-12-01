
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        map<char, int> mp, last;

        for(char c : tasks){
            mp[c]++;
            last[c] = -1;
        }

        priority_queue<pair<int, char>> pq;

        for(auto it : mp){
            pq.push({it.second, it.first});
        }

        int i = 0;
        int count = 0;

        while(!pq.empty()){

            vector<pair<int, char>> temp;

            // Remove characters currently in cooldown
            while(!pq.empty() &&
                  last[pq.top().second] != -1 &&
                  (i - last[pq.top().second] - 1) < n){

                temp.push_back(pq.top());
                pq.pop();
            }

            if(!pq.empty()){

                int freq = pq.top().first;
                char c = pq.top().second;

                pq.pop();

                last[c] = i;
                freq--;

                if(freq > 0){
                    pq.push({freq, c});
                }
            }

            count++;
            i++;

            // Restore temporarily removed characters
            for(auto it : temp){
                pq.push(it);
            }
        }

        return count;
    }
};
