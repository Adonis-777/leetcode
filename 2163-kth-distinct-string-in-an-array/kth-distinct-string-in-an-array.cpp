class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        // distinct --> freq = 1;
        map<string, int> mp;
        for(string s : arr){
            mp[s]++;
        }

        // we need set of those strings whose frequency = 1
        set<string> st;
        for(auto it : mp){
            if(it.second == 1){
                st.insert(it.first);
            }
        }

        // we need to get kth string now
        int count = 1;
        for(string s : arr){
            if(st.count(s)){
                if(count == k){
                    return s;
                }
                count++;
            }
        }
        
        return "";
    }
};