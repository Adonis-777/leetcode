class Solution {
public:

    typedef long long ll;
    int minOperations(vector<int>& nums, int k) {

        // have a min heap
        // condition: while(pq.top() < k)

        priority_queue<ll, vector<ll>, greater<ll>> pq;

        for(int x : nums)
            pq.push((ll)x);
        
        int operation = 0;
        while(pq.size() >= 2 && pq.top() < k){

            ll a = pq.top();
            pq.pop();

            ll b = pq.top();
            pq.pop();

            ll to_be_added = ((a < b) ? a : b) * 2 + ((a > b) ? a : b);
            pq.push(to_be_added);
            operation++;
        }

        return operation;
        
    }
};