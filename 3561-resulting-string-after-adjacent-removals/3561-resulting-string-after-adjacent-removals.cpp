class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char ch : s)
        {
            if(st.empty()==0)
            {
                int a = st.back()-'a'; // just st ka back (last)
                int b = ch - 'a'; // ch ka postion
                if((a-b+26)%26 == 1 || (b-a+26)%26 == 1) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }

        return st;

    }
};