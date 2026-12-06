class Solution {
public:
    bool canAliceWin(int n) {

        for(int i = 10; i >= 0; i--){

            if(i % 2 == 0){
                // alices turn
                if(n < i)
                    return false;
                n -= i;
            }
            else{
                if(n < i)
                    return true;
                n -= i;
            }
        }
        

        return true;
    }
};