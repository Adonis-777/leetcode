class Solution {
public:
    int myAtoi(string s) {

        int n = s.size();
        int i = 0;

        while(i < n && s[i] == ' ')
            i++;
        // ignoring leading space


        int flag = 0; // flag for sign, 0 --> +ve, 1 --> -ve
        if(i < n){
            if(s[i] == '-'){
                flag = 1;                   
                i++;
            }
            else if(s[i] == '+'){
                i++;
            }
            
        }
        
        while(i < n && s[i] == '0')
            i++; // removing leading zeroes
        
        long long result = 0;
        if(flag == 1){

            while(i < n && s[i] >= '0' && s[i] <= '9'){

                int rem = s[i] - '0';
                if((result * 10 - rem) < INT_MIN){
                    return INT_MIN;
                }
                else{
                    result = (result * 10 - rem);                    
                }

                i++;
            }
        }

        else{
            // positive side
            while(i < n && s[i] >= '0' && s[i] <= '9'){
                
                int rem = s[i] - '0';

                if(result * 10 + rem > INT_MAX){
                    return INT_MAX;
                }
                else{
                    result = result * 10 + rem;
                }

                i++;
            }
        }

        return result;
    }
};