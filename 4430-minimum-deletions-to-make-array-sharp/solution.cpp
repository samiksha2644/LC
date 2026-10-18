class Solution {
public:
    int minDeletions(vector<int>& nums) 
    {
        if(nums.size() == 0) return 0;
        int cnt = 0;
        for(int i = 1; i< nums.size(); i++)
        {
            if(nums[i] == nums[i-1]) cnt++;
        }

        return cnt;
    }
};
