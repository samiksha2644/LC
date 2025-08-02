class Solution 
{
public:
    int search(vector<int>& nums, int target) 
    {
        int size = nums.size();
        int start = 0, end = size - 1;
       
        while(start<=end)
        {
          int mid = start + (end - start)/2 ;

          if(nums[mid] == target)  //target is at mid
          return mid;

          else if(nums[start] <= nums[mid])  // left side is sorted
          {             
            if(nums[start]<= target && target<= nums[mid]) //target lies at left sorted 
            end = mid - 1;
            else  //target lies somewhere in the right half so we change start
            start = mid + 1 ;
          }

          else  //else right half is sorted
          {
            if(nums[mid] <= target && target <= nums[end])  //target is not in the right sorted
            start = mid + 1;
            else 
            end = mid -1;
          }
        }
        return -1 ;
    }
};
