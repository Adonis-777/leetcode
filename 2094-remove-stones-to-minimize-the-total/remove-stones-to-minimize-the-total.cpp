class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {

        // store in max heap --> every single time pop out and do the operation

        priority_queue<int> pq;

        for(int x : piles){
            pq.push(x);
        }

        for(int i = 0; i < k; i++){
            int temp = pq.top();
            pq.pop();

            temp = (temp + 1) / 2;

            pq.push(temp);
        }

        int ans = 0;
        while(!pq.empty()){
            int temp = pq.top();
            pq.pop();

            ans += temp;
        }

        return ans;
        
    }
};