class Solution {
public:
    bool canAliceWin(int n) {
        bool turn = true;
        int t = 10;
        while(true){
            if(n-t>=0){
                n-=t;
            }
            else{
                return !turn;
            }
            t--;
            turn = !turn;
        }
    }
};