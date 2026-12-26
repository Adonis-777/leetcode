class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& a) {

        map<int, int> mp;
        int n = a.size();

        for(int i = 0; i < n; i++){
            mp[a[i]]++;
        }

        vector<int> r;

        for(auto it : mp){
            if(it.second % 2 == 1){
                r.push_back(it.first);
            }
        }

        return r;

        
        
    }
};