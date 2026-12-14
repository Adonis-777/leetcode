class Solution {
public:

    void addNeighbours(queue<string>& q, string& word, unordered_set<string>& st){

        int n = word.size();

        for(int i = 0; i < n; i++){

            char ch = word[i];

            for(char c = 'a'; c <= 'z'; c++){

                word[i] = c;

                if(st.count(word)){
                    q.push(word);
                    st.erase(word);
                }
            }

            word[i] = ch;
        }
    }
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(beginWord.size() != endWord.size())
            return 0;
        
        unordered_set<string> st(wordList.begin(), wordList.end());

        if(!st.count(endWord))
            return 0;

        queue<string> q;
        q.push(beginWord);
        st.insert(beginWord);


        int level = 1;
        while(!q.empty()){

            int n = q.size();
            for(int i = 0; i < n; i++){

                string curr = q.front();
                q.pop();

                if(curr == endWord)
                    return level;
                
                addNeighbours(q, curr, st);
            
            
            }

            level++;
        }

        return 0;


    }
};