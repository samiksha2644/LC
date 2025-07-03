class Solution {
public:
    int maxSubArray(vector<int>& nums) 
    {
       int mx = nums[0], start;
       int sum = 0;
       for(start=0; start<nums.size(); start++)
       {
        if(sum < 0)
        {sum = 0;}
        sum += nums[start];
        mx = max(mx, sum ) ; 
       }
        return mx;
    }
};

