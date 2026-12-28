class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        sort(intervals.begin(), intervals.end());
        int n = intervals.size();

        int start = intervals[0][0], end = intervals[0][1];
        set<pair<int, int>> s;
        vector<vector<int>> ans;

        for(int i =  1; i < n; i++){

            int first = intervals[i][0], last = intervals[i][1];

            if(first > end){
                vector<int> temp;
                temp.push_back(start);
                temp.push_back(end);

                ans.push_back(temp);
                s.insert({start, end});

                start = first;
                end = last;
            }
            else{

                end = max(last, end);
            }
        }

        if(!s.count({start, end})){
            vector<int> temp;
            temp.push_back(start);
            temp.push_back(end);
            s.insert({start, end});
            ans.push_back(temp);
        }

        return ans;
        
    }
};