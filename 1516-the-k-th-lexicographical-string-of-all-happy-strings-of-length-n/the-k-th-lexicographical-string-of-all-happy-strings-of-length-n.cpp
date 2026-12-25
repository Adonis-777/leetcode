class Solution {
public:

    void solve(string& curr, int n, vector<char>& a, vector<string>& space){

        if(curr.size() == n){
            space.push_back(curr);
            return;
        }

        for(char c : a){

            if(!curr.empty() && c == curr.back()){
                continue;
            }

            curr.push_back(c);
            solve(curr, n, a, space);
            curr.pop_back();
        }
    }
    string getHappyString(int n, int k) {

        string curr = "";
        vector<char> a = {'a', 'b', 'c'};
        vector<string> space;

        solve(curr, n, a, space);
        int  m = space.size();
        if(k > m){
            return "";
        }

        return space[k - 1];
    }
};