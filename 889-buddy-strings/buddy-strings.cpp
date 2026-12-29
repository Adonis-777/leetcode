// good 
/*
//  if(s==goal) and both string has atleast one dupliacate ch retunr true;;
  //if number of elements in a are 1 
  */
class Solution {
public:
    bool buddyStrings(string s, string goal) {
    int n=s.size();
    int m=goal.size();
    if(n!=m) return false;
  
  
  if(s==goal ){
    vector<int>freq(26,0);
        for(auto it:s){
            int ch=it-'a';
            freq[ch]++;
            if(freq[ch]>1) return true;
        }
        return false;
    }
  
    
    int cnt=0;
    vector<char>a,b;
    for(int i=0;i<n;i++){
        if(s[i]!=goal[i]){
            cnt++;
            a.push_back(s[i]);
            b.push_back(goal[i]);
        }
    }
  //  cout<<a[0]<<a[1]<<b[0]<<b[1];
    if(cnt!=2) return false;
    return (a[0]==b[1] && a[1]==b[0] );
        
    }
};