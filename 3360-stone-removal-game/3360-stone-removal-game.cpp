class Solution {
public:
    bool canAliceWin(int n) {
        int val=10;
        int count=0;
        while(n>=val)
        {
            n-=val;
            val--;
            count++;
        }
        if(count%2!=0)
        {
            return true;
        }
        else
        {
            return false;

        }
    }
};