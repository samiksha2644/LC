class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) 
    {
        int n = nums.size();
        int f = 1, sum = 0, i;
        if(n == 0) return 0;
        sort(nums.begin(), nums.end());
        for(i=1; i<n; i++)
        {
            if(nums[i] == nums[i-1])
                f++ ;
            else
            {
                if(f%k == 0)
                    sum += f*nums[i-1];

                f = 1;
            }
        }
        
        if(f%k == 0)
        sum += f*nums[i-1];

        return sum;
    }
};
