class Solution {
public:
    string replaceDigits(string s) {

        int n = s.size();
        int i = 0;

        string ans = "";
        while((i + 1) < n){

            int dig = s[i + 1] - '0';
            ans += s[i];
            char ch = s[i] + dig;
            ans += ch;

            i += 2;
        }

        if(n % 2 == 1){
            ans += s[i];
        }

        return ans;
        
    }
};