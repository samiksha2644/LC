class Solution {
public:
    int pivotIndex(vector<int>& nums) 
    {
        int n = nums.size();
        if(n==1) return 0;
        int totalSum = 0;
        for(int i=0; i<n; i++)
        {
            totalSum += nums[i];
        }

        int prefixSum = 0;
        int suffixSum = totalSum;
        for(int pivotIdx=0; pivotIdx < n; pivotIdx++)
        { 
            suffixSum -=  nums[pivotIdx];

           if(prefixSum == suffixSum) return pivotIdx;

           prefixSum = prefixSum + nums[pivotIdx];
        }

        return -1;
    }
};
