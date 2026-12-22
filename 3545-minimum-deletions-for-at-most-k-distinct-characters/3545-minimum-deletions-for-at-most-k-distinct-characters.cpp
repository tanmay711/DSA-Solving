class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);

        for(char &ch : s)
        {
            freq[ch-'a']++;
        }

        sort(freq.begin(),freq.end());

        int x = accumulate(freq.begin(),freq.end() -k, 0); // leave last k unique char and remove all remaining return the sum of it
        return x;
    }
};