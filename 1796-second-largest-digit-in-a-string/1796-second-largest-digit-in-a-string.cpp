class Solution {
public:
    int secondHighest(string s) {
        bool done[10] = {false};
        for(char c : s)
        {
            if(c >= '0' &&c <='9')
            
            {
                done[c-'0'] = true;
            }
        }
        int count =0;
        for(int i = 9;i>=0;i--)
        
        {
            if(done[i] && ++count==2)
            {
                return i;
            }
        }
        return -1;
    }
};