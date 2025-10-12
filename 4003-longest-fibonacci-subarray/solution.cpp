class Solution {
public:
    int longestSubarray(vector<int>& nums) 
    {
        int n = nums.size();
        if(n<3) return n;

        int currL = 2, maxL = 0;
        for(int i=2; i<n; i++)
        {
            currL =  (nums[i] == nums[i-1] + nums[i-2]) ? currL + 1 : 2; 
            maxL = max(maxL, currL);
        }

        return maxL;
    }
};
