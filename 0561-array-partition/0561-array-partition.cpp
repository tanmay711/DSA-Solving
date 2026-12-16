class Solution {
public:
    int arrayPairSum(vector<int>& nums) {

        // pair adjacent number after sorting just that we will solve the ques
        int n= nums.size();
        sort(nums.begin(),nums.end());
        int ans=0;
        for(int i=0;i<n;i+=2)
        {
            ans+= nums[i];
        }
        return ans;

    }
};