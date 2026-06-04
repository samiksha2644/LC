class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) 
    {
        sort(nums.begin(), nums.end());
        int n = nums.size(), min_diff=INT_MAX;
        if(k>n) return -1;

        for(int i=0; i<=n-k; i++)
        {
            int diff = nums[i+k-1] -nums[i];
            min_diff = min(diff, min_diff);
        }

        return min_diff;
    }
};
