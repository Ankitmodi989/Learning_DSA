class Solution {
public:
    bool canAliceWin(int n) {
        int remove = 10;

        if(n<10){
            return false;
        }

        bool aliceWin = false;

        while (n >= remove) {
            n -= remove;
            remove--;
            aliceWin = aliceWin ==false?true:false; 
        }

        return aliceWin;
    }
};