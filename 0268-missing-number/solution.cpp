class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        //  SOLUTION 3
        // TC = N 
        // SC = 1

        int arrSum = 0;
        for(int it : nums)
        arrSum += it;

        int n = nums.size();
        int expectedSum = n*(n+1) / 2;

        return expectedSum - arrSum;
        

        // ------------------------------------- SOLUTION 2
        // TC = N
        // SC = N
        // int n = nums.size();
        // unordered_set<int> st(nums.begin(), nums.end());

        // int i=0;
        // for(i=0; i<n; i++)
        // {
        //     if(st.find(i) == st.end()) break;
        // }

        // return i;


        //---------------------------------------- SOLUTION 1
        // TC = N * log(N) 
        // SC = 1
        // sort(nums.begin(), nums.end());
        // int i=0;
        // for(i = 0; i<nums.size(); i++)
        // {
        //     if(nums[i] != i) break;
        // }

        // return i;
    }
};
