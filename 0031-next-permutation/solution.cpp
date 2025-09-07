class Solution {
public:
    void nextPermutation(vector<int>& nums) 
    {
       int pivot_idx =-1,  n = nums.size();
       for(int i=n-1; i>0; i--)
       {
        if(nums[i-1]<nums[i])
        { pivot_idx = i-1; break; } 
       }

       if(pivot_idx == -1)
       {
         reverse(nums.begin(), nums.end()); return;
       }

        for(int i=n-1; i>=pivot_idx; i--)
        {
            if(nums[i] > nums[pivot_idx])
            { swap(nums[pivot_idx], nums[i]); break; }
        }

        reverse(nums.begin() + pivot_idx + 1, nums.end());
    }
};
