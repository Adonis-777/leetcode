class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int n = s.size();
        int i = 0;

        for(string& word : words){
            if(i == n){
                return true;
            }

            int m = word.size();
            int j = 0;

            while(i < n && j < m){
                if(s[i] != word[j]){
                    return false;
                }
                i++;
                j++;
            }

            if(i == n && j == m){
                return true;
            }
            else if(i == n && j < m){
                return false;
            }
        }

        return i == n;
        
    }
};