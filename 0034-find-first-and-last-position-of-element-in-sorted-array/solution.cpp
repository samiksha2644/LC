class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) 
    {
        int l = 0, r = nums.size()-1;

        int fo = -1, lo = -1; 
        while(l<=r)
        {
            int mid = l + (r-l)/2;

            if(nums[mid] == target)
            {
                fo = mid;
                r = mid-1;
            }
            else if(nums[mid]<target) // discard left part
            {
                l = mid + 1 ;
            }
            else //mid greater than target //discard right part
            {
                r = mid - 1 ;
            }
            
        }

        l = 0, r = nums.size()-1;
        while(l<=r)
        {
            int mid = l + (r-l)/2;

            if(nums[mid] == target)
            {
                lo = mid;
                l = mid+1;
            }
            else if(nums[mid]<target) // discard left part
            {
                l = mid + 1 ;
            }
            else //mid greater than target //discard right part
            {
                r = mid - 1 ;
            }
            
        }

        return {fo, lo};
    }
};
