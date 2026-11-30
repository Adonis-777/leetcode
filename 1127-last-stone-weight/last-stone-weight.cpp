class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {

        priority_queue<int> pq;

        for(int x : stones){
            pq.push(x);
        }

        while(pq.size() > 1){
            int x = pq.top();
            pq.pop();

            int y = pq.top();
            pq.pop();

            if(x == y){
                continue;
            }
            else{
                int diff = abs(x - y);
                pq.push(diff);
            }
        }

        if(pq.size() == 0)
            return 0;
        return pq.top();
        
    }
};