class Solution {
public:
    int longestArithmetic(vector<int>& nums) 
    {
        int n = nums.size();
        int len = 2, result = 0;
        for(int i=1; i<n-1; i++)
        {
            if(nums[i+1] - nums[i] == nums[i] - nums[i-1]) len++;
            else len = 2;

            result = max(result, min(len+1, n));
        }  

        int left, right ;
        for(int i=1; i<n-1; i++)
        {
            int gap = nums[i+1] - nums[i-1];

            if(gap%2 != 0) continue;

            int d = gap/2;

            if(nums[i-1] + d == nums[i]) continue;

            left = 1;

            for(int j=i-1; j>=1 && nums[j]-nums[j-1] == d; j--) left++;

            right = 1;

            for(int j=i+1; j<n-1 && nums[j+1]-nums[j] == d; j++) right++;

            result = max(result, left + right + 1);
        }

        return result;
       
    }
};
