#include<algorithm>
class Solution {
public:
    long long maxTotalValue(vector<int>& nums, int k) 
    {
        long long int min_num = INT_MAX, max_num = INT_MIN;
        long long int sum = 0;
        for(int i=0; i<nums.size(); i++)
        {
            // min_num = min(min_num, nums[i]);
            // max_num = max(max_num, nums[i]);

            if(nums[i] < min_num) min_num = nums[i];
            if(nums[i] > max_num) max_num = nums[i];
        }

        long long int diff = max_num - min_num;
        sum = diff*k;

        return sum;
    }
};
