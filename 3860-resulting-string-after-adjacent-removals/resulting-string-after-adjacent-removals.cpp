class Solution {
public:

    bool cond(stack<char>& st, char c) {
        char ch = st.top();
        int diff = abs((ch - 'a') - (c - 'a'));
        return diff == 1 || diff == 25;
    }
    string resultingString(string s) {

        stack<char> st;

        for(char c : s){

            if(!st.empty() && cond(st, c)){
                st.pop();
            }
            else{
                st.push(c);
            }
        }

        string ans = "";
        while(!st.empty()){

            char ch = st.top();
            st.pop();

            ans += ch;
        }

        reverse(ans.begin(), ans.end());
        return ans;
        
    }
};