class Solution {
public:
    int longestSubarray(vector<int>& nums) 
    {
        int n = nums.size(); 
        if(n<=1) return n;

        int result = 1, prev_len = 0, len = 0;
        
        int i=0;
        while(i<n)
        {
            int j = i;
            while(j<n-1 && nums[j+1] >= nums[j]) j++;
            len = j-i+1;

            // CASE-1 INCREASE BY 1
            result = max(result, min(len+1, n));

            // CASE-2 MERGE BY EXPLORING TWO CONDITIONS- CHANGE LEFT, CHANGE CURR
            if(i>=2)
            {
                bool change_left = nums[i-2] <= nums[i] ;

                bool change_curr = (i<n-1) && (nums[i-1] <= nums[i+1]);


                if(change_left || change_curr)
                {
                    result = max(result, prev_len + len);
                }
            }
            prev_len = len; i=j+1;
        }

        return result;
    }
};
