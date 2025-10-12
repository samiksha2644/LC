class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) 
    {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int sum = 0, freq = 1, i;
        for(i=1; i<n; i++)
        {
            if(nums[i-1] == nums[i]) freq++;
            else
            {
                if(freq%k == 0)
                sum += freq*nums[i-1];
                
                freq = 1;
            }      
        }
        if(freq%k == 0) sum+=nums[i-1]*freq;
        return sum;
    }
};
