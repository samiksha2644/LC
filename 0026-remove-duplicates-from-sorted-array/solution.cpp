class Solution {
public:
    int removeDuplicates(vector<int>& nums) 
    {
        int i = 0, j = 1;

        while(j < nums.size())
        {
            while( i < nums.size() && j < nums.size() && nums[i] == nums[j] )
            {  j++ ; }

            if(i < nums.size() && j < nums.size() && nums[i] != nums[j])
            {   i++; 
                nums[i] = nums[j]; j++;
            }

        }

        return i+1;
    }
};
