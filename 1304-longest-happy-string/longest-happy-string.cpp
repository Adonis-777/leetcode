class Solution {
public:
    string longestDiverseString(int a, int b, int c) {

        priority_queue<pair<int, char>, vector<pair<int, char>>> pq;

        if(a != 0)
            pq.push({a, 'a'});
        if(b != 0)
            pq.push({b, 'b'});
        if(c != 0)
            pq.push({c, 'c'});

        string ans = "";

        char prev = '#';
        int count = 0;

        while(!pq.empty()) {

            int freq = pq.top().first;
            char ch = pq.top().second;

            pq.pop();

            if(ch == prev && count == 2) {

                if(pq.empty())
                    break;

                int f = pq.top().first;
                char c = pq.top().second;

                pq.pop();

                ans += c;
                f--;

                if(f > 0)
                    pq.push({f, c});

                pq.push({freq, ch});

                prev = c;
                count = 1;
            }

            else {

                ans += ch;
                freq--;

                if(ch == prev)
                    count++;
                else {
                    prev = ch;
                    count = 1;
                }

                if(freq > 0)
                    pq.push({freq, ch});
            }
        }

        return ans;
    }
};