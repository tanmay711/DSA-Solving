class Solution {
public:
    long long appealSum(string s) {
    // find all the starting point and ending point of that particular char and multiple them , giving appeal for that char do it for every char  

        int n = s.size();
        long long ans = 0;
        vector<int> lastseen(26,-1);
        for(int i=0;i<n;i++)
        {
            int ch = s[i]-'a';
            int left = i - lastseen[ch];
            int right = n-i;
            ans += 1LL * left * right;
            lastseen[ch]=i;

        }
        return ans;
    }
};